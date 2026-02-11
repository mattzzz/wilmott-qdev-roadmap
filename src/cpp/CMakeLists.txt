cmake_minimum_required(VERSION 3.20)
project(libqf LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(qf STATIC
    src/payoff.cpp
)
target_include_directories(qf PUBLIC include)

# TODO: add tests, pybind11, and optional QuantLib linkage later.
