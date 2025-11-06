cmake_minimum_required(VERSION 3.19)
project(ClassworkR LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core)

qt_standard_project_setup()

qt_add_executable(ClassworkR
    main.cpp
    funcs.h funcs.cpp

)

target_link_libraries(ClassworkR
    PRIVATE
        Qt::Core
)

include(GNUInstallDirs)

install(TARGETS ClassworkR
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)
