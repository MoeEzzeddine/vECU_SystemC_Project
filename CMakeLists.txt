# Minimum version of CMake required
cmake_minimum_required(VERSION 3.10)

# Set the project name
project(vECU_SystemC_Project CXX)

set(CMAKE_CXX_STANDARD 17)

# Manually specify SystemC installation paths
set(SYSTEMC_INSTALL_PATH "/usr/local/systemc-3.0.1")

# Include directories
include_directories(
    src
    ${SYSTEMC_INSTALL_PATH}/include
)

# Add an executable
add_executable(vECU_project
    src/main.cpp
    src/vECU.cpp
    src/CPU.cpp
    src/Memory.cpp
    src/GPIO.cpp
    src/CAN_Interface.cpp
    src/Ethernet_Interface.cpp
    src/Bus.cpp
)

# Link to SystemC libraries
target_link_libraries(vECU_project PRIVATE ${SYSTEMC_INSTALL_PATH}/lib/libsystemc.so)