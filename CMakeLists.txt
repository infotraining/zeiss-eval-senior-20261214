cmake_minimum_required(VERSION 3.20)
project(CppSeniorEvaluation LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if(MSVC)
    add_compile_options(/W4)
else()
    add_compile_options(-Wall -Wextra -Wpedantic)
endif()

include(FetchContent)
FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

enable_testing()

option(BUILD_SOLUTIONS "Build reference solutions instead of starter code" OFF)

add_subdirectory(task_01_expected_parser)
add_subdirectory(task_02_scope_guard)
add_subdirectory(task_03_concepts_ranges)
add_subdirectory(task_04_spsc_ring_buffer)
add_subdirectory(task_05_constexpr)
add_subdirectory(task_06_refactoring_gmock)
