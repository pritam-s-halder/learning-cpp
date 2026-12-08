cmake_minimum_required(VERSION 3.20)
project(CppPractice CXX)

set(CMAKE_CXX_STANDARD 17)
add_compile_options(-Wall -Wextra)

file(GLOB SOURCES "*.cpp")
foreach(src ${SOURCES})
    get_filename_component(name ${src} NAME_WE)
    add_executable(${name} ${src})
endforeach()