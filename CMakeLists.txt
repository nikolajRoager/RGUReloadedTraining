cmake_minimum_required(VERSION 4.0)
project(RGUReloadedTraining)

set(CMAKE_CXX_STANDARD 20)



#Use correct compiler optimization flags on GCC and windows
if (CMAKE_CXX_COMPILER_ID STREQUAL "GNU")
    set(CMAKE_CXX_FLAGS_RELEASE "-O3")
    set(CMAKE_CXX_FLAGS_DEBUG "-g")
    set(CMAKE_CXX_FLAGS_RELEASE  "-mavx2")
    set(CMAKE_CXX_FLAGS_DEBUG  "-mavx2")
elseif (CMAKE_CXX_COMPILER_ID STREQUAL "MSVC")
    set(CMAKE_CXX_FLAGS_RELEASE "/O2")
    set(CMAKE_CXX_FLAGS_DEBUG "/Zi /O2")
    set(CMAKE_CXX_FLAGS_RELEASE  "/arch:AVX2")
    set(CMAKE_CXX_FLAGS_DEBUG  "/arch:AVX2")
endif()



#Get your headers from here
include_directories(include)


add_executable(RGUReloadedTraining src/main.cpp src/board.cpp
        src/player.cpp
        src/playGame.cpp
        src/playGames.cpp
        )

# Copy a single file
add_custom_command(TARGET RGUReloadedTraining POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy
        ${CMAKE_SOURCE_DIR}/brain.txt
        $<TARGET_FILE_DIR:RGUReloadedTraining>/brain.txt
)
