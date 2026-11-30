cmake_minimum_required(VERSION 3.16)
project(h7 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets)

add_executable(h7 main.cpp mainwindow.cpp mainwindow.h mainwindow.ui)
target_link_libraries(h7 PRIVATE Qt6::Widgets)
