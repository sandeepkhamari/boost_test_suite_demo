cmake_minimum_required(VERSION 3.15...3.28)
project(RockPaperScissor)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(Boost REQUIRED COMPONENTS unit_test_framework)
message(STATUS "Boost_INCLUDE_DIRS: ${Boost_INCLUDE_DIRS}")
message(STATUS "Boost_LIBRARIES: ${Boost_LIBRARIES}")
message(STATUS "Boost_FOUND: ${BOOST_FOUND}")

enable_testing()
include(CTest)

add_subdirectory(src)
add_subdirectory(test)
