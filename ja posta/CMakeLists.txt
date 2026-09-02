cmake_minimum_required(VERSION 3.16)

project(posta LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTORCC ON)

find_package(Qt6 REQUIRED COMPONENTS Core Widgets)

add_executable(posta
    main.cpp

    osoba.h
    osoba.cpp

    fronta.h
    fronta.cpp

    zasobnik.h
    zasobnik.cpp

    mainwindow.h
    mainwindow.cpp
    mainwindow.ui
)

target_link_libraries(posta PRIVATE
    Qt6::Core
    Qt6::Widgets
)

include(GNUInstallDirs)

install(TARGETS posta
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)