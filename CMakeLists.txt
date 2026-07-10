cmake_minimum_required(VERSION 3.10)

project(CrimsonResonance VERSION 0.1.0 LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 17)

find_package(raylib CONFIG REQUIRED)

add_executable(CrimsonResonance
    main.cpp
)

target_link_libraries(CrimsonResonance PRIVATE raylib)