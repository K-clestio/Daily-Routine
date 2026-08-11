aux_source_directory(. SRC)

add_library(incremental_pid STATIC ${SRC})

target_include_directories(incremental_pid PUBLIC
    ${CMAKE_SOURCE_DIR}/include
)