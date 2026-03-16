cmake_minimum_required(VERSION 3.10)
project(BSD_MD5_GUI)

# Set C++ standard
set(CMAKE_CXX_STANDARD 17)

# Handle Qt's meta-object compiler automatically
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)

# Find Qt5 framework
find_package(Qt5 COMPONENTS Widgets REQUIRED)

# Create the executable from main.cpp
add_executable(bsd_md5_gui main.cpp)

# Link Qt5 and the POSIX crypt library
target_link_libraries(bsd_md5_gui Qt5::Widgets crypt)
