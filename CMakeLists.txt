cmake_minimum_required(VERSION 3.16)

project(gnc2 LANGUAGES CXX)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Core)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Core)
find_package(Qt6 REQUIRED COMPONENTS Widgets)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS PrintSupport)
set(CMAKE_AUTOUIC_SEARCH_PATHS Forms)


add_definitions(-DQCUSTOMPLOT_COMPILE_LIBRARY)
add_executable(gnc2
  mainwindow.h
  mainwindow.cpp
  src/trajectory.h
  src/trajectory.cpp
  src/qcustomplot.h
  src/qcustomplot.cpp
  main.cpp
  Forms/mainwindow.ui
)

target_link_libraries(gnc2 PRIVATE
    Qt${QT_VERSION_MAJOR}::Core
    Qt${QT_VERSION_MAJOR}::Widgets
    Qt${QT_VERSION_MAJOR}::PrintSupport
)


target_compile_definitions(gnc2 PRIVATE GNC2_LIBRARY)
include_directories(src)
