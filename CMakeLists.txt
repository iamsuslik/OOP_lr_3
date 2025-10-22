cmake_minimum_required(VERSION 3.12)
project(lab03)

set(CMAKE_CXX_STANDARD 17)

add_executable(program
    main.cpp
    array.cpp
    figure.cpp
    trapezia.cpp
    romb.cpp
    fiveugol.cpp
)

set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)

include(FetchContent)
FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)
FetchContent_MakeAvailable(googletest)

add_executable(test_program
    test.cpp
    array.cpp
    figure.cpp
    trapezia.cpp
    romb.cpp
    fiveugol.cpp
)
target_link_libraries(test_program gtest gtest_main)
