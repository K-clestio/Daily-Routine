cmake_minimum_required(VERSION 3.10)
project(PID)

#set global variable(convinent for submodules)
# set library files'output path
set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib)
# set executable file output path
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)  


add_subdirectory(src/incremental_pid)
add_subdirectory(src/positional_pid)

#enable test(default OFF   -DBUILD_TESTS=ON)
option(BUILD_TESTS "Build unit tests" OFF)
if(BUILD_TESTS)
    add_subdirectory(tests)
endif()

add_executable(${PROJECT_NAME} src/main.c)

target_link_libraries(${PROJECT_NAME}
    PRIVATE
    positional_pid
    incremental_pid)