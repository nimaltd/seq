# The host tests, a CMake project of their own: python test/run_tests.py builds
# and runs them. The CMakeLists.txt at the top of the repository is the one for
# your application, and has nothing of the tests.
cmake_minimum_required(VERSION 3.16)
project(seq_tests LANGUAGES C)
enable_testing()

# seq as the tests build it. The stub main.h stands in for your project's.
add_library(seq STATIC ../src/seq.c)
target_include_directories(seq PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/../src)
target_include_directories(seq PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/stub)
target_compile_features(seq PUBLIC c_std_11)

# Unity is vendored in test/unity. It is third party code, so it is built as its
# own target and is deliberately left out of this project's -Werror.
add_library(unity STATIC unity/unity.c)
target_include_directories(unity PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/unity)

add_executable(test_seq test_seq.c)

target_link_libraries(test_seq PRIVATE seq unity)

# The stubs stand in for the CubeMX main.h and for your seq_config.h.
target_include_directories(test_seq PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/stub)

if(CMAKE_C_COMPILER_ID MATCHES "GNU|Clang")
    target_compile_options(test_seq PRIVATE -Wall -Wextra -Wpedantic -Werror)
    target_compile_options(seq PRIVATE -Wall -Wextra -Wpedantic -Werror)
endif()

add_test(NAME seq COMMAND test_seq)
