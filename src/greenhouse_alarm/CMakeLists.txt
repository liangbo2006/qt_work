cmake_minimum_required(VERSION 3.8)
project(greenhouse_alarm)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(std_msgs REQUIRED)
find_package(greenhouse_common REQUIRED)

# 创建报警管理节点可执行文件
add_executable(alarm_manager_node src/alarm_manager_node.cpp)
ament_target_dependencies(alarm_manager_node
        rclcpp
        std_msgs
        greenhouse_common
)

# 安装可执行文件
install(TARGETS
        alarm_manager_node
        DESTINATION lib/${PROJECT_NAME}
)

if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  ament_lint_auto_find_test_dependencies()
endif()

ament_package()