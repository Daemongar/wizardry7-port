# The native port: game/src is turned into modern C by port/gen.py at build time, then compiled with port/src.
#   cmake -B build && cmake --build build
cmake_minimum_required(VERSION 3.16)
project(wiz7 C)

set(CMAKE_C_STANDARD 17)
set(CMAKE_C_EXTENSIONS ON)
find_package(Python3 REQUIRED COMPONENTS Interpreter)
find_package(SDL2 REQUIRED)

set(SRC ${CMAKE_SOURCE_DIR}/game/src)
set(GEN ${CMAKE_BINARY_DIR}/gen)

# what gen.py writes: one .c for each game file, its headers, and the generated declarations
file(GLOB GAME_C CONFIGURE_DEPENDS ${SRC}/*.C)
file(GLOB GAME_H CONFIGURE_DEPENDS ${SRC}/*.H)
file(GLOB PORT_C CONFIGURE_DEPENDS ${CMAKE_SOURCE_DIR}/port/src/*.c)
file(GLOB PORT_REPLACE CONFIGURE_DEPENDS ${CMAKE_SOURCE_DIR}/port/replace/*.c)
set(GEN_C ${GEN}/low_stubs.c ${GEN}/ovl.c)
foreach(f ${GAME_C})
	get_filename_component(n ${f} NAME_WE)
	string(TOLOWER ${n} n)
	list(APPEND GEN_C ${GEN}/${n}.c)
endforeach()

add_custom_command(
	OUTPUT ${GEN_C} ${GEN}/proto.h ${GEN}/low.h ${GEN}/vgapal.h
	COMMAND ${Python3_EXECUTABLE} ${CMAKE_SOURCE_DIR}/port/gen.py ${SRC} ${GEN}
	DEPENDS ${GAME_C} ${GAME_H} ${SRC}/ALIAS.TXT ${SRC}/DSLOW.ASM ${PORT_C} ${PORT_REPLACE}
		${CMAKE_SOURCE_DIR}/port/gen.py ${CMAKE_SOURCE_DIR}/port/edits.txt ${CMAKE_SOURCE_DIR}/port/alias.txt
		${CMAKE_SOURCE_DIR}/port/lib.txt ${CMAKE_SOURCE_DIR}/port/low.txt
	COMMENT "Turning game/src into C for this compiler"
	VERBATIM)

add_executable(wiz7 ${GEN_C} ${PORT_C})
target_include_directories(wiz7 PRIVATE ${CMAKE_SOURCE_DIR}/port ${GEN})
target_link_libraries(wiz7 PRIVATE SDL2::SDL2)
if(UNIX)
	target_link_libraries(wiz7 PRIVATE m)	# opl.c's tables: sin, log2, exp2
endif()
if(CMAKE_C_COMPILER_ID MATCHES "GNU|Clang")
	# the game was written for a 16-bit compiler: it reads memory through other types and leaves return values out.
	target_compile_options(wiz7 PRIVATE -fno-strict-aliasing -fwrapv
		-Wno-return-type -Wno-incompatible-pointer-types -Wno-pointer-sign
		-Werror=int-conversion)	# an address in an int would lose its top half here
	if(CMAKE_C_COMPILER_ID STREQUAL "GNU" AND CMAKE_C_COMPILER_VERSION VERSION_GREATER_EQUAL 14)
		# newer gcc makes these errors; they are the game's own and checked by hand
		target_compile_options(wiz7 PRIVATE -fpermissive)
	endif()
endif()
if(WIN32)	# SDL2.dll beside the program, so that it starts from anywhere
	add_custom_command(TARGET wiz7 POST_BUILD COMMAND ${CMAKE_COMMAND} -E copy_if_different $<TARGET_FILE:SDL2::SDL2> $<TARGET_FILE_DIR:wiz7> VERBATIM)
endif()
