cmake_minimum_required(VERSION 3.10)
project(ZodziuSkaiciuokle CXX)
 
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
 
add_executable(ZodziuSkaiciuokle ZodziuSkaiciuokle.cpp funkcijos.cpp)
 
if(MSVC)
    target_compile_options(ZodziuSkaiciuokle PRIVATE /utf-8)
endif()