cmake_minimum_required(VERSION 3.16)
project(PacMan LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)
FetchContent_Declare(raylib URL https://github.com/raysan5/raylib/archive/refs/tags/5.0.tar.gz)

set(CMAKE_POLICY_VERSION_MINIMUM 3.5)
FetchContent_MakeAvailable(raylib)
unset(CMAKE_POLICY_VERSION_MINIMUM)

add_executable(PacMan
  Core/Src/main.cpp
  Core/Src/Game.cpp
  Core/Src/Map.cpp
  Core/Src/Audio.cpp
  Core/Src/Leaderboard.cpp
  Core/Src/Display.cpp
  Core/Src/Entity.cpp
  Core/Src/Ghost.cpp
  Core/Src/Blinky.cpp
  Core/Src/Pinky.cpp
  Core/Src/Inky.cpp
  Core/Src/Clyde.cpp
  Core/Src/Pacman.cpp
)

target_include_directories(PacMan PRIVATE
  ${CMAKE_CURRENT_SOURCE_DIR}/Core/Inc
)

target_link_libraries(PacMan PRIVATE raylib)

add_custom_command(TARGET PacMan POST_BUILD
  COMMAND ${CMAKE_COMMAND} -E copy_directory
          ${CMAKE_CURRENT_SOURCE_DIR}/Assets
          $<TARGET_FILE_DIR:PacMan>/Assets
)
