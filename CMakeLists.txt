cmake_minimum_required(VERSION 3.16)

project(H6B LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Core)
qt_standard_project_setup()

add_executable(H6B main.cpp exampleclass.h exampleclass.cpp)

target_link_libraries(H6B PRIVATE Qt6::Core)

include(GNUInstallDirs)
install(TARGETS H6B
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)