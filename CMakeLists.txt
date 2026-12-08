cmake_minimum_required(VERSION 3.16)
project(h6a_2 LANGUAGES CXX)

set(CMAKE_AUTOMOC ON)

find_package(Qt6 REQUIRED COMPONENTS Core)

add_executable(h6a_2
    main.cpp
    myclass.h
    myclass.cpp
)

target_link_libraries(h6a_2 PRIVATE Qt6::Core)