#include "rclcpp/rclcpp.hpp"
#include "greenhouse_common/msg/sensor_data.hpp"
#include "greenhouse_common/msg/alarm.hpp"

class AlarmManagerNode : public rclcpp::Node
{
public:
    AlarmManagerNode() : Node("alarm_manager_node")
    {
        sensor_data_sub_ = this->create_subscription<greenhouse_common::msg::SensorData>(
            "/greenhouse/sensor_data", 10,
            std::bind(&AlarmManagerNode::sensor_data_callback, this, std::placeholders::_1));
        
        alarm_pub_ = this->create_publisher<greenhouse_common::msg::Alarm>("/greenhouse/alarms", 10);
        
        RCLCPP_INFO(this->get_logger(), "报警管理节点已启动");
    }

private:
    void sensor_data_callback(const greenhouse_common::msg::SensorData::SharedPtr msg)
    {
        check_temperature_alarm(msg);
        check_humidity_alarm(msg);
        check_co2_alarm(msg);
    }

    void check_temperature_alarm(const greenhouse_common::msg::SensorData::SharedPtr msg)
    {
        if (msg->temperature > 35.0) {
            send_alarm(msg->device_id, "TEMPERATURE", "HIGH", 
                      "温度过高: " + std::to_string(msg->temperature) + "°C");
        } else if (msg->temperature < 15.0) {
            send_alarm(msg->device_id, "TEMPERATURE", "LOW", 
                      "温度过低: " + std::to_string(msg->temperature) + "°C");
        }
    }

    void check_humidity_alarm(const greenhouse_common::msg::SensorData::SharedPtr msg)
    {
        if (msg->humidity > 85.0) {
            send_alarm(msg->device_id, "HUMIDITY", "HIGH", 
                      "湿度过高: " + std::to_string(msg->humidity) + "%");
        } else if (msg->humidity < 30.0) {
            send_alarm(msg->device_id, "HUMIDITY", "LOW", 
                      "湿度过低: " + std::to_string(msg->humidity) + "%");
        }
    }

    void check_co2_alarm(const greenhouse_common::msg::SensorData::SharedPtr msg)
    {
        if (msg->co2_level > 1000.0) {
            send_alarm(msg->device_id, "CO2", "HIGH", 
                      "CO2浓度过高: " + std::to_string(msg->co2_level) + "ppm");
        }
    }

    void send_alarm(const std::string& device_id, const std::string& type, 
                   const std::string& severity, const std::string& message)
    {
        auto alarm_msg = greenhouse_common::msg::Alarm();
        alarm_msg.alarm_id = std::to_string(++alarm_count_);
        alarm_msg.device_id = device_id;
        alarm_msg.alarm_type = type;
        alarm_msg.severity = severity;
        alarm_msg.message = message;
        alarm_msg.timestamp = this->now();
        
        alarm_pub_->publish(alarm_msg);
        RCLCPP_WARN(this->get_logger(), "发送报警: %s", message.c_str());
    }

    rclcpp::Subscription<greenhouse_common::msg::SensorData>::SharedPtr sensor_data_sub_;
    rclcpp::Publisher<greenhouse_common::msg::Alarm>::SharedPtr alarm_pub_;
    int alarm_count_ = 0;
};

int main(int argc, char * argv[])
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<AlarmManagerNode>();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}
