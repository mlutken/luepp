set (library_name luepp_control)

add_library(${library_name} STATIC ""
    pid.h pid.cpp
)

get_filename_component(PARENT_DIR ${CMAKE_CURRENT_SOURCE_DIR} DIRECTORY)
# TODO: Any depencies ?  target_link_libraries(${library_name} PUBLIC "luepp_math")
set_target_properties(${library_name} PROPERTIES LINKER_LANGUAGE CXX)
target_include_directories(${library_name} PUBLIC ${PARENT_DIR})

add_subdirectories_standard()
