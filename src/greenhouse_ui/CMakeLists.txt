cmake_minimum_required(VERSION 3.8)
project(greenhouse_ui)

# 设置C++标准
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# 查找依赖
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(std_msgs REQUIRED)
find_package(greenhouse_common REQUIRED)

# 查找Qt5
find_package(Qt5 REQUIRED COMPONENTS Core Widgets)

# 设置Qt5相关变量
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)

# 添加上位机节点可执行文件
add_executable(upper_computer_node
        src/upper_computer_node.cpp
)

# 链接依赖
target_link_libraries(upper_computer_node
        Qt5::Core
        Qt5::Widgets
)

ament_target_dependencies(upper_computer_node
        rclcpp
        std_msgs
        greenhouse_common
)

# 安装可执行文件
install(TARGETS
        upper_computer_node
        DESTINATION lib/${PROJECT_NAME}
)

if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  ament_lint_auto_find_test_dependencies()
endif()

ament_package()