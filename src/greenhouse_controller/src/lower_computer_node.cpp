#include "rclcpp/rclcpp.hpp"
#include "greenhouse_common/msg/sensor_data.hpp"
#include "greenhouse_common/msg/control_command.hpp"
#include "greenhouse_common/msg/device_status.hpp"
#include "greenhouse_common/srv/set_parameters.hpp"

#include <random>
#include <memory>

class LowerComputerNode : public rclcpp::Node
{
public:
    LowerComputerNode() : Node("lower_computer_node")
    {
        // 参数声明
        this->declare_parameter<std::string>("device_id", "lower_computer_001");
        this->declare_parameter<double>("publish_rate", 2.0);
        
        device_id_ = this->get_parameter("device_id").as_string();
        double publish_rate = this->get_parameter("publish_rate").as_double();
        
        // 发布器
        sensor_data_publisher_ = this->create_publisher<greenhouse_common::msg::SensorData>(
            "/greenhouse/sensor_data", 10);
        device_status_publisher_ = this->create_publisher<greenhouse_common::msg::DeviceStatus>(
            "/greenhouse/device_status", 10);
        
        // 订阅器
        control_command_subscriber_ = this->create_subscription<greenhouse_common::msg::ControlCommand>(
            "/greenhouse/control_commands", 10,
            std::bind(&LowerComputerNode::control_command_callback, this, std::placeholders::_1));
        
        // 服务
        parameters_service_ = this->create_service<greenhouse_common::srv::SetParameters>(
            "set_parameters",
            std::bind(&LowerComputerNode::handle_set_parameters, this,
                     std::placeholders::_1, std::placeholders::_2));
        
        // 定时器
        publish_timer_ = this->create_wall_timer(
            std::chrono::milliseconds(static_cast<int>(1000.0 / publish_rate)),
            std::bind(&LowerComputerNode::publish_sensor_data, this));
        
        status_timer_ = this->create_wall_timer(
            std::chrono::seconds(5),
            std::bind(&LowerComputerNode::publish_device_status, this));
        
        // 初始化模拟数据
        initialize_simulated_data();
        
        RCLCPP_INFO(this->get_logger(), "下位机节点已启动，设备ID: %s", device_id_.c_str());
    }

private:
    void initialize_simulated_data()
    {
        current_sensor_data_.device_id = device_id_;
        current_sensor_data_.temperature = 25.0;
        current_sensor_data_.humidity = 60.0;
        current_sensor_data_.soil_moisture = 40.0;
        current_sensor_data_.light_intensity = 800.0;
        current_sensor_data_.co2_level = 450.0;
    }

    void publish_sensor_data()
    {
        update_simulated_data();
        current_sensor_data_.timestamp = this->now();
        sensor_data_publisher_->publish(current_sensor_data_);
        
        RCLCPP_DEBUG(this->get_logger(), "发布传感器数据: 温度=%.1f°C, 湿度=%.1f%%", 
                    current_sensor_data_.temperature, current_sensor_data_.humidity);
    }

    void update_simulated_data()
    {
        std::random_device rd;
        std::mt19937 gen(rd());
        std::uniform_real_distribution<> temp_dis(-0.5, 0.5);
        std::uniform_real_distribution<> humidity_dis(-2.0, 2.0);
        std::uniform_real_distribution<> soil_dis(-1.0, 1.0);
        std::uniform_real_distribution<> light_dis(-50, 50);
        std::uniform_real_distribution<> co2_dis(-10, 10);
        
        current_sensor_data_.temperature += temp_dis(gen);
        current_sensor_data_.humidity += humidity_dis(gen);
        current_sensor_data_.soil_moisture += soil_dis(gen);
        current_sensor_data_.light_intensity += light_dis(gen);
        current_sensor_data_.co2_level += co2_dis(gen);
        
        // 限制数据范围
        current_sensor_data_.temperature = std::max(10.0, std::min(40.0, current_sensor_data_.temperature));
        current_sensor_data_.humidity = std::max(20.0, std::min(95.0, current_sensor_data_.humidity));
        current_sensor_data_.soil_moisture = std::max(10.0, std::min(80.0, current_sensor_data_.soil_moisture));
        current_sensor_data_.light_intensity = std::max(0.0, std::min(2000.0, current_sensor_data_.light_intensity));
        current_sensor_data_.co2_level = std::max(300.0, std::min(2000.0, current_sensor_data_.co2_level));
    }

    void publish_device_status()
    {
        greenhouse_common::msg::DeviceStatus status_msg;
        status_msg.device_id = device_id_;
        status_msg.fan_status = current_fan_status_;
        status_msg.pump_status = current_pump_status_;
        status_msg.light_status = current_light_status_;
        status_msg.window_status = current_window_status_;
        status_msg.battery_level = 85.0;
        status_msg.status_message = "设备运行正常";
        
        device_status_publisher_->publish(status_msg);
    }

    void control_command_callback(const greenhouse_common::msg::ControlCommand::SharedPtr msg)
    {
        if (msg->device_id == device_id_) {
            RCLCPP_INFO(this->get_logger(), "收到控制命令: 风扇=%d, 水泵=%d, 灯光=%d, 窗户=%d",
                       msg->fan_control, msg->water_pump_control, 
                       msg->light_control, msg->window_control);
            
            execute_control_command(*msg);
        }
    }

    void execute_control_command(const greenhouse_common::msg::ControlCommand& command)
    {
        current_fan_status_ = command.fan_control;
        current_pump_status_ = command.water_pump_control;
        current_light_status_ = command.light_control;
        current_window_status_ = command.window_control;
        
        RCLCPP_INFO(this->get_logger(), "执行控制命令完成");
    }

    void handle_set_parameters(
        const std::shared_ptr<greenhouse_common::srv::SetParameters::Request> request,
        const std::shared_ptr<greenhouse_common::srv::SetParameters::Response> response)
    {
        RCLCPP_INFO(this->get_logger(), "收到参数设置请求");
        response->success = true;
        response->message = "参数设置成功";
    }

    // ROS2组件
    rclcpp::Publisher<greenhouse_common::msg::SensorData>::SharedPtr sensor_data_publisher_;
    rclcpp::Publisher<greenhouse_common::msg::DeviceStatus>::SharedPtr device_status_publisher_;
    rclcpp::Subscription<greenhouse_common::msg::ControlCommand>::SharedPtr control_command_subscriber_;
    rclcpp::Service<greenhouse_common::srv::SetParameters>::SharedPtr parameters_service_;
    
    rclcpp::TimerBase::SharedPtr publish_timer_;
    rclcpp::TimerBase::SharedPtr status_timer_;
    
    // 设备状态
    std::string device_id_;
    greenhouse_common::msg::SensorData current_sensor_data_;
    bool current_fan_status_ = false;
    bool current_pump_status_ = false;
    bool current_light_status_ = false;
    bool current_window_status_ = false;
};

int main(int argc, char * argv[])
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<LowerComputerNode>();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}
