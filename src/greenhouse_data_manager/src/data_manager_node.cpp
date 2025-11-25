#include "rclcpp/rclcpp.hpp"
#include "greenhouse_common/msg/sensor_data.hpp"
#include <sqlite3.h>
#include <fstream>

class DataManagerNode : public rclcpp::Node
{
public:
    DataManagerNode() : Node("data_manager_node")
    {
        initialize_database();
        
        sensor_data_sub_ = this->create_subscription<greenhouse_common::msg::SensorData>(
            "/greenhouse/sensor_data", 10,
            std::bind(&DataManagerNode::sensor_data_callback, this, std::placeholders::_1));
        
        RCLCPP_INFO(this->get_logger(), "数据管理节点已启动");
    }

private:
    void initialize_database()
    {
        // 简化版本：使用文件存储
        std::ofstream file("sensor_data.csv", std::ios::app);
        if (file.is_open()) {
            file << "timestamp,temperature,humidity,soil_moisture,light_intensity,co2_level,device_id\n";
            file.close();
        }
    }

    void sensor_data_callback(const greenhouse_common::msg::SensorData::SharedPtr msg)
    {
        // 保存到CSV文件
        std::ofstream file("sensor_data.csv", std::ios::app);
        if (file.is_open()) {
            file << msg->timestamp.sec << "," 
                 << msg->temperature << ","
                 << msg->humidity << ","
                 << msg->soil_moisture << ","
                 << msg->light_intensity << ","
                 << msg->co2_level << ","
                 << msg->device_id << "\n";
            file.close();
        }
        
        RCLCPP_DEBUG(this->get_logger(), "保存传感器数据到文件");
    }

    rclcpp::Subscription<greenhouse_common::msg::SensorData>::SharedPtr sensor_data_sub_;
};

int main(int argc, char * argv[])
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<DataManagerNode>();
    rclcpp::spin(node);
    rclcpp::shutdown();
    return 0;
}
