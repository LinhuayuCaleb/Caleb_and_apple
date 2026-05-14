cmake_minimum_required(VERSION 3.16)

project(CalebandApple VERSION 0.1 LANGUAGES CXX)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Qt
find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Widgets Multimedia)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Widgets Multimedia)

# =========================
# 只放代码文件！！！
# =========================
set(PROJECT_SOURCES
    main.cpp
    mainwindow.cpp
    mainwindow.h
    mainwindow.ui
)

if(${QT_VERSION_MAJOR} GREATER_EQUAL 6)

    qt_add_executable(CalebandApple
        MANUAL_FINALIZATION
        ${PROJECT_SOURCES}
    )

else()

    if(ANDROID)
        add_library(CalebandApple SHARED ${PROJECT_SOURCES})
    else()
        add_executable(CalebandApple ${PROJECT_SOURCES})
    endif()

endif()

# 链接
target_link_libraries(CalebandApple PRIVATE
    Qt${QT_VERSION_MAJOR}::Widgets
    Qt${QT_VERSION_MAJOR}::Multimedia
)

# 安装
include(GNUInstallDirs)

install(TARGETS CalebandApple
    BUNDLE DESTINATION .
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)

# Qt6 finalize
if(QT_VERSION_MAJOR EQUAL 6)
    qt_finalize_executable(CalebandApple)
endif()