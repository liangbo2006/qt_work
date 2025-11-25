#include "rclcpp/rclcpp.hpp"
#include "greenhouse_common/msg/sensor_data.hpp"
#include "greenhouse_common/msg/control_command.hpp"
#include "greenhouse_common/msg/device_status.hpp"
#include "greenhouse_common/msg/alarm.hpp"

#include <QApplication>
#include <QMainWindow>
#include <QTabWidget>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QLabel>
#include <QPushButton>
#include <QTableWidget>
#include <QMessageBox>
#include <QHeaderView>
#include <QTimer>
#include <thread>
#include <memory>

class SimpleGreenhouseUI : public QMainWindow
{
    Q_OBJECT

public:
    SimpleGreenhouseUI(std::shared_ptr<rclcpp::Node> node, QWidget *parent = nullptr)
        : QMainWindow(parent), node_(node)
    {
        setupUI();
        setupROS();
    }

    ~SimpleGreenhouseUI()
    {
        if (ros_thread_.joinable()) {
            ros_thread_.join();
        }
    }

private slots:
    void onFanButtonClicked() { sendControlCommand("fan", !current_fan_status_); }
    void onPumpButtonClicked() { sendControlCommand("pump", !current_pump_status_); }
    void onLightButtonClicked() { sendControlCommand("light", !current_light_status_); }
    void onWindowButtonClicked() { sendControlCommand("window", !current_window_status_); }

    void updateSensorDisplay(const greenhouse_common::msg::SensorData::SharedPtr msg)
    {
        temp_label_->setText(QString::number(msg->temperature, 'f', 1) + " °C");
        humidity_label_->setText(QString::number(msg->humidity, 'f', 1) + " %");
        soil_label_->setText(QString::number(msg->soil_moisture, 'f', 1) + " %");
        light_label_->setText(QString::number(msg->light_intensity, 'f', 0) + " lux");
        co2_label_->setText(QString::number(msg->co2_level, 'f', 0) + " ppm");

        updateHistoryTable(msg);
    }

    void updateDeviceStatus(const greenhouse_common::msg::DeviceStatus::SharedPtr msg)
    {
        fan_button_->setText(QString("风扇: %1").arg(msg->fan_status ? "开启" : "关闭"));
        pump_button_->setText(QString("水泵: %1").arg(msg->pump_status ? "开启" : "关闭"));
        light_button_->setText(QString("灯光: %1").arg(msg->light_status ? "开启" : "关闭"));
        window_button_->setText(QString("窗户: %1").arg(msg->window_status ? "开启" : "关闭"));

        current_fan_status_ = msg->fan_status;
        current_pump_status_ = msg->pump_status;
        current_light_status_ = msg->light_status;
        current_window_status_ = msg->window_status;
    }

    void handleAlarm(const greenhouse_common::msg::Alarm::SharedPtr msg)
    {
        int row = alarm_table_->rowCount();
        alarm_table_->insertRow(row);

        auto timestamp = msg->timestamp;
        QString time_str = QString("%1:%2:%3")
            .arg(timestamp.sec % 86400 / 3600, 2, 10, QLatin1Char('0'))
            .arg(timestamp.sec % 3600 / 60, 2, 10, QLatin1Char('0'))
            .arg(timestamp.sec % 60, 2, 10, QLatin1Char('0'));

        alarm_table_->setItem(row, 0, new QTableWidgetItem(time_str));
        alarm_table_->setItem(row, 1, new QTableWidgetItem(QString::fromStdString(msg->device_id)));
        alarm_table_->setItem(row, 2, new QTableWidgetItem(QString::fromStdString(msg->alarm_type)));
        alarm_table_->setItem(row, 3, new QTableWidgetItem(QString::fromStdString(msg->severity)));
        alarm_table_->setItem(row, 4, new QTableWidgetItem(QString::fromStdString(msg->message)));

        QMessageBox::warning(this, "系统报警", QString::fromStdString(msg->message));
    }

private:
    void setupUI()
    {
        setWindowTitle("智能温室监控系统 - ROS2");
        resize(1000, 600);

        QWidget *central_widget = new QWidget();
        setCentralWidget(central_widget);

        QTabWidget *tab_widget = new QTabWidget();
        QVBoxLayout *main_layout = new QVBoxLayout(central_widget);
        main_layout->addWidget(tab_widget);

        setupRealTimeTab(tab_widget);
        setupHistoryTab(tab_widget);
        setupControlTab(tab_widget);
        setupAlarmTab(tab_widget);
    }

    void setupRealTimeTab(QTabWidget *tab_widget)
    {
        QWidget *tab = new QWidget();
        QVBoxLayout *layout = new QVBoxLayout(tab);

        QGridLayout *sensor_layout = new QGridLayout();

        sensor_layout->addWidget(new QLabel("温度:"), 0, 0);
        temp_label_ = new QLabel("-- °C");
        temp_label_->setStyleSheet("font-weight: bold; color: blue;");
        sensor_layout->addWidget(temp_label_, 0, 1);

        sensor_layout->addWidget(new QLabel("湿度:"), 0, 2);
        humidity_label_ = new QLabel("-- %");
        humidity_label_->setStyleSheet("font-weight: bold; color: green;");
        sensor_layout->addWidget(humidity_label_, 0, 3);

        sensor_layout->addWidget(new QLabel("土壤湿度:"), 1, 0);
        soil_label_ = new QLabel("-- %");
        soil_label_->setStyleSheet("font-weight: bold; color: brown;");
        sensor_layout->addWidget(soil_label_, 1, 1);

        sensor_layout->addWidget(new QLabel("光照强度:"), 1, 2);
        light_label_ = new QLabel("-- lux");
        light_label_->setStyleSheet("font-weight: bold; color: orange;");
        sensor_layout->addWidget(light_label_, 1, 3);

        sensor_layout->addWidget(new QLabel("CO2浓度:"), 2, 0);
        co2_label_ = new QLabel("-- ppm");
        co2_label_->setStyleSheet("font-weight: bold; color: purple;");
        sensor_layout->addWidget(co2_label_, 2, 1);

        layout->addLayout(sensor_layout);

        // 添加状态标签
        status_label_ = new QLabel("系统就绪");
        status_label_->setStyleSheet("padding: 10px; background-color: #e0e0e0;");
        layout->addWidget(status_label_);

        tab_widget->addTab(tab, "实时监控");
    }

    void setupHistoryTab(QTabWidget *tab_widget)
    {
        QWidget *tab = new QWidget();
        QVBoxLayout *layout = new QVBoxLayout(tab);

        history_table_ = new QTableWidget();
        history_table_->setColumnCount(6);
        history_table_->setHorizontalHeaderLabels({"时间", "温度", "湿度", "土壤湿度", "光照", "CO2"});
        history_table_->horizontalHeader()->setStretchLastSection(true);

        layout->addWidget(history_table_);
        tab_widget->addTab(tab, "历史数据");
    }

    void setupControlTab(QTabWidget *tab_widget)
    {
        QWidget *tab = new QWidget();
        QVBoxLayout *layout = new QVBoxLayout(tab);

        QHBoxLayout *button_layout = new QHBoxLayout();

        fan_button_ = new QPushButton("风扇: 关闭");
        pump_button_ = new QPushButton("水泵: 关闭");
        light_button_ = new QPushButton("灯光: 关闭");
        window_button_ = new QPushButton("窗户: 关闭");

        // 设置按钮样式
        QString button_style = "QPushButton { padding: 10px; font-weight: bold; }";
        fan_button_->setStyleSheet(button_style);
        pump_button_->setStyleSheet(button_style);
        light_button_->setStyleSheet(button_style);
        window_button_->setStyleSheet(button_style);

        connect(fan_button_, &QPushButton::clicked, this, &SimpleGreenhouseUI::onFanButtonClicked);
        connect(pump_button_, &QPushButton::clicked, this, &SimpleGreenhouseUI::onPumpButtonClicked);
        connect(light_button_, &QPushButton::clicked, this, &SimpleGreenhouseUI::onLightButtonClicked);
        connect(window_button_, &QPushButton::clicked, this, &SimpleGreenhouseUI::onWindowButtonClicked);

        button_layout->addWidget(fan_button_);
        button_layout->addWidget(pump_button_);
        button_layout->addWidget(light_button_);
        button_layout->addWidget(window_button_);

        layout->addLayout(button_layout);

        // 添加控制说明
        QLabel *info_label = new QLabel("点击按钮切换设备状态");
        info_label->setStyleSheet("padding: 5px; color: gray;");
        layout->addWidget(info_label);

        tab_widget->addTab(tab, "设备控制");
    }

    void setupAlarmTab(QTabWidget *tab_widget)
    {
        QWidget *tab = new QWidget();
        QVBoxLayout *layout = new QVBoxLayout(tab);

        alarm_table_ = new QTableWidget();
        alarm_table_->setColumnCount(5);
        alarm_table_->setHorizontalHeaderLabels({"时间", "设备", "类型", "级别", "消息"});
        alarm_table_->horizontalHeader()->setStretchLastSection(true);

        layout->addWidget(alarm_table_);
        tab_widget->addTab(tab, "报警管理");
    }

    void setupROS()
    {
        // 创建订阅器
        sensor_data_sub_ = node_->create_subscription<greenhouse_common::msg::SensorData>(
            "/greenhouse/sensor_data", 10,
            [this](const greenhouse_common::msg::SensorData::SharedPtr msg) {
                QMetaObject::invokeMethod(this, [this, msg]() {
                    updateSensorDisplay(msg);
                });
            });

        device_status_sub_ = node_->create_subscription<greenhouse_common::msg::DeviceStatus>(
            "/greenhouse/device_status", 10,
            [this](const greenhouse_common::msg::DeviceStatus::SharedPtr msg) {
                QMetaObject::invokeMethod(this, [this, msg]() {
                    updateDeviceStatus(msg);
                });
            });

        alarm_sub_ = node_->create_subscription<greenhouse_common::msg::Alarm>(
            "/greenhouse/alarms", 10,
            [this](const greenhouse_common::msg::Alarm::SharedPtr msg) {
                QMetaObject::invokeMethod(this, [this, msg]() {
                    handleAlarm(msg);
                });
            });

        // 创建发布器
        control_cmd_pub_ = node_->create_publisher<greenhouse_common::msg::ControlCommand>(
            "/greenhouse/control_commands", 10);

        // 启动ROS线程
        ros_thread_ = std::thread([this]() {
            rclcpp::spin(node_);
        });
    }

    void updateHistoryTable(const greenhouse_common::msg::SensorData::SharedPtr msg)
    {
        int row = history_table_->rowCount();
        history_table_->insertRow(row);

        auto timestamp = msg->timestamp;
        QString time_str = QString("%1:%2:%3")
            .arg(timestamp.sec % 86400 / 3600, 2, 10, QLatin1Char('0'))
            .arg(timestamp.sec % 3600 / 60, 2, 10, QLatin1Char('0'))
            .arg(timestamp.sec % 60, 2, 10, QLatin1Char('0'));

        history_table_->setItem(row, 0, new QTableWidgetItem(time_str));
        history_table_->setItem(row, 1, new QTableWidgetItem(QString::number(msg->temperature, 'f', 1)));
        history_table_->setItem(row, 2, new QTableWidgetItem(QString::number(msg->humidity, 'f', 1)));
        history_table_->setItem(row, 3, new QTableWidgetItem(QString::number(msg->soil_moisture, 'f', 1)));
        history_table_->setItem(row, 4, new QTableWidgetItem(QString::number(msg->light_intensity, 'f', 0)));
        history_table_->setItem(row, 5, new QTableWidgetItem(QString::number(msg->co2_level, 'f', 0)));

        history_table_->scrollToBottom();

        // 限制历史数据行数
        if (history_table_->rowCount() > 100) {
            history_table_->removeRow(0);
        }
    }

    void sendControlCommand(const std::string& device_type, bool status)
    {
        auto command_msg = greenhouse_common::msg::ControlCommand();
        command_msg.device_id = "lower_computer_001";

        if (device_type == "fan") {
            command_msg.fan_control = status;
        } else if (device_type == "pump") {
            command_msg.water_pump_control = status;
        } else if (device_type == "light") {
            command_msg.light_control = status;
        } else if (device_type == "window") {
            command_msg.window_control = status;
        }

        control_cmd_pub_->publish(command_msg);
        RCLCPP_INFO(node_->get_logger(), "发送控制命令: %s -> %s", device_type.c_str(), status ? "开启" : "关闭");

        // 更新状态标签
        status_label_->setText(QString("已发送控制命令: %1 -> %2").arg(QString::fromStdString(device_type)).arg(status ? "开启" : "关闭"));
    }

    std::shared_ptr<rclcpp::Node> node_;

    // UI组件
    QLabel *temp_label_;
    QLabel *humidity_label_;
    QLabel *soil_label_;
    QLabel *light_label_;
    QLabel *co2_label_;
    QLabel *status_label_;

    QTableWidget *history_table_;
    QTableWidget *alarm_table_;

    QPushButton *fan_button_;
    QPushButton *pump_button_;
    QPushButton *light_button_;
    QPushButton *window_button_;

    // 当前状态
    bool current_fan_status_ = false;
    bool current_pump_status_ = false;
    bool current_light_status_ = false;
    bool current_window_status_ = false;

    // ROS2组件
    rclcpp::Subscription<greenhouse_common::msg::SensorData>::SharedPtr sensor_data_sub_;
    rclcpp::Subscription<greenhouse_common::msg::DeviceStatus>::SharedPtr device_status_sub_;
    rclcpp::Subscription<greenhouse_common::msg::Alarm>::SharedPtr alarm_sub_;
    rclcpp::Publisher<greenhouse_common::msg::ControlCommand>::SharedPtr control_cmd_pub_;

    std::thread ros_thread_;
};

int main(int argc, char * argv[])
{
    rclcpp::init(argc, argv);

    QApplication app(argc, argv);

    auto node = std::make_shared<rclcpp::Node>("upper_computer_node");
    SimpleGreenhouseUI ui(node);
    ui.show();

    int result = app.exec();

    rclcpp::shutdown();

    return result;
}

#include "upper_computer_node.moc"