cmake_minimum_required(VERSION 3.16)

# For a CMake project that does not use libnima. In your CMakeLists.txt:
#
#   add_subdirectory(seq)
#   target_link_libraries(${CMAKE_PROJECT_NAME} nimaltd::seq)
#
# INTERFACE on purpose, the same kind of target libnima writes: seq.c is
# compiled as part of your own target, so it finds main.h and the HAL with your
# include paths and defines. The host tests are a project of their own, in test/.

add_library(seq_lib INTERFACE)
add_library(nimaltd::seq ALIAS seq_lib)

target_sources(seq_lib INTERFACE ${CMAKE_CURRENT_SOURCE_DIR}/src/seq.c)
target_include_directories(seq_lib INTERFACE ${CMAKE_CURRENT_SOURCE_DIR}/src)
target_compile_features(seq_lib INTERFACE c_std_11)
