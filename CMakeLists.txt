cmake_minimum_required(VERSION 3.14)

project(ScopeQtApp VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets SerialPort PrintSupport)

# QCustomPlot: You must add qcustomplot.h/cpp to src/ manually or via git submodule
# Example: add_library(QCustomPlot src/qcustomplot.cpp)

set(SOURCES
    main.cpp
    MainWindow.cpp
    SerialHandler.cpp
    PlotManager.cpp
    DDSGenerator.cpp
    DigitalIO.cpp
    WaveformExporter.cpp
    qcustomplot.cpp   # <-- Add this line
)

add_subdirectory(src)