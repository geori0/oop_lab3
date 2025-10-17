cmake_minimum_required(VERSION 3.10)
project(lab3)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -Werror=maybe-uninitialized")

include(FetchContent)
FetchContent_Declare(
  googletest
  GIT_REPOSITORY https://github.com/google/googletest.git
  GIT_TAG v1.15.0
  TLS_VERIFY false
)

set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

add_library(figure_lib src/figure.cpp)
target_include_directories(figure_lib PUBLIC ${PROJECT_SOURCE_DIR}/include)

add_library(array_lib src/array.cpp)
target_include_directories(array_lib PUBLIC ${PROJECT_SOURCE_DIR}/include)
target_link_libraries(array_lib PUBLIC figure_lib)

add_library(hexagon_lib src/hexagon.cpp)
target_include_directories(hexagon_lib PUBLIC ${PROJECT_SOURCE_DIR}/include)
target_link_libraries(hexagon_lib PUBLIC figure_lib)

add_library(rhombus_lib src/rhombus.cpp)
target_include_directories(rhombus_lib PUBLIC ${PROJECT_SOURCE_DIR}/include)
target_link_libraries(rhombus_lib PUBLIC figure_lib)

add_library(pentagon_lib src/pentagon.cpp)
target_include_directories(pentagon_lib PUBLIC ${PROJECT_SOURCE_DIR}/include)
target_link_libraries(pentagon_lib PUBLIC figure_lib)

add_executable(lab3 src/main.cpp)
target_link_libraries(lab3 array_lib rhombus_lib pentagon_lib hexagon_lib figure_lib)

enable_testing()

add_executable(tests test/tests.cpp)
target_link_libraries(tests array_lib rhombus_lib pentagon_lib hexagon_lib figure_lib gtest_main)

add_test(NAME MyProjectTests COMMAND tests)