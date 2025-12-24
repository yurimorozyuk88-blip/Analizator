cmake_minimum_required(VERSION 3.21)
project(MixOiQt LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets)

qt_add_executable(MixOiQt
    src/main.cpp
)

target_include_directories(MixOiQt PRIVATE src)
target_link_libraries(MixOiQt PRIVATE Qt6::Widgets)
