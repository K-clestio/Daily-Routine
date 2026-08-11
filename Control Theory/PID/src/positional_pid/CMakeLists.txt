#collect all the source files in current directory
aux_source_directory(. SRC)

#generate a static library
add_library(positional_pid STATIC ${SRC})

#specify the header file path for this library
target_include_directories(positional_pid PUBLIC 
    ${CMAKE_SOURCE_DIR}/include
)