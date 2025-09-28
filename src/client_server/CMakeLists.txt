cmake_minimum_required(VERSION 3.8)
project(client_server)

find_package(ament_cmake REQUIRED)
find_package(ament_cmake_python REQUIRED)
find_package(custom_interfaces REQUIRED)
find_package(rclpy REQUIRED)

ament_python_install_package(client_server)

ament_export_dependencies(custom_interfaces rclpy)