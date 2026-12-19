# The native port: game/src is turned into modern C by port/gen.py at build time, then compiled with port/src.
#   cmake -B build && cmake --build build
cmake_minimum_required(VERSION 3.16)
project(wiz7 C)
if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
	set(CMAKE_BUILD_TYPE Release CACHE STRING "Debug or Release" FORCE)
endif()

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

add_executable(wiz7 ${GEN_C} ${PORT_C} ${CMAKE_SOURCE_DIR}/port/nuked-opl3/opl3.c)
target_include_directories(wiz7 PRIVATE ${CMAKE_SOURCE_DIR}/port ${GEN})
target_link_libraries(wiz7 PRIVATE SDL2::SDL2)
if(WIN32)
	set_target_properties(wiz7 PROPERTIES WIN32_EXECUTABLE ON)	# no console window behind the game
	# SDL2.dll beside the program, where Windows looks for it
	add_custom_command(TARGET wiz7 POST_BUILD COMMAND ${CMAKE_COMMAND} -E copy_if_different
		$<TARGET_FILE:SDL2::SDL2> $<TARGET_FILE_DIR:wiz7> VERBATIM)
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

# the download: cmake --build build --target package
install(TARGETS wiz7 RUNTIME DESTINATION .)
install(FILES port/PLAYING.txt DESTINATION .)
install(FILES port/nuked-opl3/LICENSE DESTINATION . RENAME LICENSE-Nuked-OPL3.txt)
set(CPACK_GENERATOR TGZ)
set(CPACK_PACKAGE_FILE_NAME wiz7-linux-${CMAKE_SYSTEM_PROCESSOR})
if(WIN32)
	set(CPACK_GENERATOR ZIP)
	set(CPACK_PACKAGE_FILE_NAME wiz7-windows-x64)
	install(FILES $<TARGET_FILE:SDL2::SDL2> DESTINATION .)
	find_file(SDL2_LICENSE LICENSE.txt PATHS ${SDL2_DIR}/../../../..
		${SDL2_DIR}/../../../share/licenses/SDL2 NO_DEFAULT_PATH NO_CMAKE_FIND_ROOT_PATH)
	if(SDL2_LICENSE)
		install(FILES ${SDL2_LICENSE} DESTINATION . RENAME LICENSE-SDL2.txt)
	else()
		message(WARNING "SDL2's LICENSE.txt was not found: add it to the download by hand")
	endif()
else()
	# owner and group 0 in the .tar.gz, not the login name of whoever built it (CMake 3.19 or later)
	set(CPACK_POST_BUILD_SCRIPTS ${CMAKE_SOURCE_DIR}/port/neutral-owner.cmake)
endif()
set(CPACK_STRIP_FILES ON)
include(CPack)

# port/tests/vgacmp.c: the port beside the player's own VGA.DRV, every drawing call compared. Not built unless asked for:
#   cmake --build build --target wiz7-vgacmp
add_executable(wiz7-vgacmp EXCLUDE_FROM_ALL ${GEN_C} ${PORT_C} ${CMAKE_SOURCE_DIR}/port/nuked-opl3/opl3.c
	${CMAKE_SOURCE_DIR}/port/tests/vgacmp.c)
target_include_directories(wiz7-vgacmp PRIVATE ${CMAKE_SOURCE_DIR}/port ${GEN})
target_link_libraries(wiz7-vgacmp PRIVATE SDL2::SDL2)
get_target_property(WIZ7_OPTIONS wiz7 COMPILE_OPTIONS)
if(WIZ7_OPTIONS)
	target_compile_options(wiz7-vgacmp PRIVATE ${WIZ7_OPTIONS})
endif()
foreach(f vga_start game_main scr_char f_34d0 f_386a f_3850 f_40dd f_392e f_3921 f_393b f_3948 f_3955 f_4066 f_400b f_3ffe f_40ea
		f_411e f_404c f_4104 f_4111 f_4059 f_3ff1 f_4025 f_4018 f_4152 f_396f f_3996 f_397c f_3989)
	target_link_options(wiz7-vgacmp PRIVATE -Wl,--wrap=${f})
endforeach()
