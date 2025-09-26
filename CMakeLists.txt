cmake_minimum_required(VERSION 3.10)
project(lab01)

set(CMAKE_CXX_STANDARD 14)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)
FetchContent_Declare(
  googletest
  GIT_REPOSITORY https://github.com/google/googletest.git
  GIT_TAG v1.15.0
  TLS_VERIFY false
)

set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

include_directories(include)

add_library(binary_lib src/bin.cpp)

add_executable(main src/main.cpp)
target_link_libraries(main binary_lib)

enable_testing()
add_executable(tests tests/test.cpp)
target_link_libraries(tests binary_lib gtest_main)

add_test(NAME BinaryTests COMMAND tests)