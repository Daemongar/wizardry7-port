# The Windows program, built on Linux with MinGW-w64 (apt install gcc-mingw-w64-x86-64) and the SDL2 development files for
# MinGW (SDL2-devel-2.x-mingw.tar.gz from github.com/libsdl-org/SDL/releases):
#   cmake -B build-win -DCMAKE_TOOLCHAIN_FILE=port/mingw.cmake -DSDL2_DIR=.../SDL2-2.x/x86_64-w64-mingw32/lib/cmake/SDL2
#   cmake --build build-win
set(CMAKE_SYSTEM_NAME Windows)
set(CMAKE_SYSTEM_PROCESSOR x86_64)
find_program(CMAKE_C_COMPILER NAMES x86_64-w64-mingw32-gcc x86_64-w64-mingw32-gcc-win32)
find_program(CMAKE_RC_COMPILER NAMES x86_64-w64-mingw32-windres)
set(CMAKE_FIND_ROOT_PATH_MODE_PROGRAM NEVER)
