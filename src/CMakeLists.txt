cmake_minimum_required(VERSION 3.16)
project(Programs LANGUAGES CXX)

file(GLOB SOURCES CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp")

foreach(SOURCE IN LISTS SOURCES)
	get_filename_component(TARGET_NAME "${SOURCE}" NAME_WE)
	add_executable(${TARGET_NAME} "${SOURCE}")
	set_target_properties(${TARGET_NAME} PROPERTIES OUTPUT_NAME "${TARGET_NAME}.out")
	target_compile_options(${TARGET_NAME} PRIVATE -O3)
	target_link_libraries(${TARGET_NAME} PRIVATE gmpxx gmp)
endforeach()
