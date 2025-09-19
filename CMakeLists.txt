cmake_minimum_required(VERSION 3.16)
project(MyQtApp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTORCC ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets)

add_executable(lab1
    main.cpp
    mainwindow.cpp
    mainwindow.h
    mainwindow.ui
    ChessTableConsole.cpp
    ChessTableGui.cpp
    eight_queens_solution.cpp
)

qt_add_resources(RESOURCES resources.qrc)
target_sources(lab1 PRIVATE ${RESOURCES})

target_link_libraries(lab1 PRIVATE Qt6::Widgets)
