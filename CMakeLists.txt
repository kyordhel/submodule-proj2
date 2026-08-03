cmake_minimum_required(VERSION 3.14)
project(proj2)

add_compile_options(-std=c99)
## Compile as C++14
add_compile_options(-std=c++14)
# find_package(Boost REQUIRED COMPONENTS thread filesystem)

set(ROOT_BIN_DIR ${CMAKE_SOURCE_DIR}/bin)
set(ROOT_LIB_DIR ${CMAKE_SOURCE_DIR}/lib)

add_subdirectory(libq)

add_executable(proj2
  src/main.cpp
)

target_include_directories(proj2 PRIVATE
  ${CMAKE_SOURCE_DIR}/src
  # ${CMAKE_SOURCE_DIR}/libq/include
)


target_link_libraries(proj2
  PUBLIC queue
)
