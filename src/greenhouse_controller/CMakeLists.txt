cmake_minimum_required(VERSION 3.8)
project(greenhouse_controller)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(std_msgs REQUIRED)
find_package(sensor_msgs REQUIRED)
find_package(greenhouse_common REQUIRED)

# 创建下位机节点可执行文件
add_executable(lower_computer_node src/lower_computer_node.cpp)
ament_target_dependencies(lower_computer_node
        rclcpp
        std_msgs
        sensor_msgs
        greenhouse_common
)

# 安装可执行文件
install(TARGETS
        lower_computer_node
        DESTINATION lib/${PROJECT_NAME}
)

if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  ament_lint_auto_find_test_dependencies()
endif()

ament_package()