cmake_minimum_required(VERSION 3.18)

project(INFINITE_CITY LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(infinite_city
    game/Main.cpp
    src/main/cpp/NPCManager.cpp
    src/main/cpp/GameWorld.cpp
    src/main/cpp/Player.cpp
    src/main/cpp/Camera.cpp
    src/main/cpp/WorldMap.cpp
)

target_include_directories(infinite_city PRIVATE
    src/main/cpp
)

target_compile_options(infinite_city PRIVATE
    -O2
    -Wall
    -Wextra
)
