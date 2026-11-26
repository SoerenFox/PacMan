# PacMan

Old university assignment that implements a simplified version of PacMan using C++ and an object-oriented programming-based style.

Created in cooperation with [Paddy222](https://github.com/Paddy222). :)

## Features

- Classic PacMan gameplay mechanics
- Multiple AI-controlled ghosts (Blinky, Pinky, Inky, and Clyde)
- Score tracking and leaderboard system
- Smooth entity movement and collision detection
- Menu, settings, audio, and end-game screens

## Requirements

- CMake 3.16 or higher
- C++17-compatible compiler
- raylib 5.0

raylib is downloaded automatically by CMake, so it does not need to be installed manually.

## Installation

### Clone the Repository

```bash
git clone https://github.com/SoerenFox/PacMan.git
cd PacMan
```

### Build with CMake

```bash
cmake -S . -B build
cmake --build build
```

The project is designed to use out-of-source builds, keeping the repository clean.

## Running the Game

After building, run the executable from the build directory:

```bash
./build/Debug/PacMan.exe
```

The executable path may vary depending on the selected CMake configuration and operating system.

The `Assets/` directory is copied next to the executable automatically so that relative asset paths work correctly.

## Project Structure

<!-- STRUCTURE:START -->
```text
.
├── Assets
│   └── Audio
│       ├── credit.wav
│       ├── death.mp3
│       ├── regsiren.mp3
│       ├── siren_1.wav
│       ├── start.mp3
│       └── take_on_me_small.mp3
├── Core
│   ├── Inc
│   │   ├── Audio.h
│   │   ├── Blinky.h
│   │   ├── Clyde.h
│   │   ├── Display.h
│   │   ├── Entity.h
│   │   ├── Game.h
│   │   ├── GameState.h
│   │   ├── Ghost.h
│   │   ├── Inky.h
│   │   ├── Leaderboard.h
│   │   ├── Map.h
│   │   ├── Pacman.h
│   │   └── Pinky.h
│   └── Src
│       ├── Audio.cpp
│       ├── Blinky.cpp
│       ├── Clyde.cpp
│       ├── Display.cpp
│       ├── Entity.cpp
│       ├── Game.cpp
│       ├── Ghost.cpp
│       ├── Inky.cpp
│       ├── Leaderboard.cpp
│       ├── main.cpp
│       ├── Map.cpp
│       ├── Pacman.cpp
│       └── Pinky.cpp
├── Scripts
│   └── update-structure.ps1
├── CMakeLists.txt
├── LICENSE
└── README.md
```
<!-- STRUCTURE:END -->

The structure section is generated automatically. It can be updated by running:

```bash
.\Scripts\update-structure.ps1
```

## Possible Changes

- Replace raw ghost and `Game` allocations with smart pointers and automatic resource cleanup.
- Improve memory management in the A* ghost pathfinding implementation.
- Add bounds checks and handle empty lists of valid ghost directions.
- Review and correct the target calculations used by Inky and Clyde.
- Replace frame-dependent movement assumptions with a fixed time step or frame-time-based movement.
- Replace repeated numeric layout values and C-style formatting with reusable UI helpers.
- Use `Map::tileSize` consistently instead of fixed tile-size values.
- Use modern random number generation and `std::chrono` for game timing.
- Make leaderboard loading and saving safer for malformed or missing files.
- Add unit tests for movement, collisions, map resetting, ghost targeting, and leaderboard sorting.
- Add CMake test integration and automated builds through GitHub Actions.
- Enable compiler warnings and add a formatter and static-analysis configuration.
- Unload sounds and close the audio and graphics devices before the game exits.

These changes would improve maintainability and reliability while preserving the project's approachable first-year scope.

## Acknowledgments

Sound effects used in this project are sourced from [thirumuruganra/PACMAN-using-C-and-RAYLIB](https://github.com/thirumuruganra/PACMAN-using-C-and-RAYLIB.git).

## License

MIT License. See [LICENSE](./LICENSE) file for details.

You are free to use, modify, and redistribute this project for personal or commercial purposes.
