cmake_minimum_required(VERSION 3.16)

project(Try-catch LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(Try-catch main.cpp)

include(GNUInstallDirs)
install(TARGETS Try-catch
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
