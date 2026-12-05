# Mini Ada – Robot Route Planner
[![C++ CI](https://github.com/cavusogluercument/mini-ada-route-planner/actions/workflows/ci.yml/badge.svg)](https://github.com/cavusogluercument/mini-ada-route-planner/actions/workflows/ci.yml)
![C++](https://img.shields.io/badge/C%2B%2B-17-00599C?style=flat-square&logo=cplusplus)
![Build](https://img.shields.io/badge/Build-GNU%20Make-orange?style=flat-square)
![License](https://img.shields.io/badge/License-MIT-green?style=flat-square)
![Category](https://img.shields.io/badge/Category-Robotics-blue?style=flat-square)

## Overview

Mini Ada Route Planner is a C++17-based robot navigation simulation designed to generate randomized routes under predefined distance and uniqueness constraints.

The project demonstrates constrained waypoint selection, random number generation, algorithmic thinking, and fundamental robot navigation concepts.

## Project Objectives

- Generate randomized robot navigation routes.
- Enforce minimum distance constraints between consecutive waypoints.
- Prevent repeated visits to previously visited locations.
- Handle cases where no valid waypoint remains.
- Demonstrate modern C++ programming techniques.
- Support automated compilation through GNU Make.
- Provide Visual Studio Code debugging configurations.

## Key Features

- Randomized starting position
- Constraint-based waypoint selection
- Unique waypoint generation
- Minimum distance validation
- Early termination handling
- Dynamic route storage
- Console-based user interaction
- Makefile-based build automation
- Visual Studio Code integration

## Navigation Rules

| Parameter | Value |
|---|---|
| Minimum position | 0 |
| Maximum position | 20 |
| Available positions | 21 |
| Maximum waypoint visits | 10 |
| Minimum distance | 5 units |
| Starting position | Random |
| Repeated visits | Not allowed |
| Distance metric | Absolute difference |
| Early termination | Enabled |

The robot visits up to 10 unique waypoints, including the starting position. Each consecutive waypoint must satisfy the minimum distance constraint.

Navigation terminates early if no valid candidate remains.

## Algorithm Workflow

1. Generate a random starting position.
2. Initialize the route vector.
3. Identify all possible candidate positions.
4. Filter candidates according to distance and visitation constraints.
5. Check whether valid candidates remain.
6. Randomly select a valid candidate.
7. Add the selected position to the route.
8. Update the current position.
9. Repeat until 10 positions have been visited or no valid candidate remains.
10. Display the generated route.

## Mathematical Model

The distance between the current position and a candidate position is calculated using the absolute difference:

    d = |candidate - current|

A candidate position is considered valid when:

- The position is between 0 and 20.
- The distance is greater than or equal to 5 units.
- The position has not been visited previously.

## Technologies Used

- C++17
- Standard Template Library (STL)
- Mersenne Twister (std::mt19937)
- Uniform random distributions
- Randomized algorithms
- Constraint-based waypoint selection
- GNU Make
- GCC / MinGW
- GDB
- Visual Studio Code

## C++ Libraries

| Library | Purpose |
|---|---|
| iostream | Console input and output |
| random | Random number generation |
| vector | Dynamic route storage |
| algorithm | Searching previously visited positions |
| cmath | Distance calculations |
| limits | Input stream management |

## Project Structure

    mini-ada-route-planner/
    │
    ├── src/
    │   └── mini_ada.cpp
    │
    ├── .vscode/
    │   ├── tasks.json
    │   └── launch.json
    │
    ├── Makefile
    ├── README.md
    ├── .gitignore
    └── LICENSE

## Requirements

- C++17-compatible compiler
- GCC / MinGW
- GNU Make (optional)
- Visual Studio Code (optional)
- GDB (optional, for debugging)

## Build and Run

### Using Makefile

Build the project:

```bash
make
```

Build and run the application:

```bash
make run
```

Clean generated files:

```bash
make clean
```

For Windows environments using MinGW, `mingw32-make` can be used instead of `make`.

```bash
mingw32-make
```

### Manual Compilation

**Windows**

```bash
g++ -std=c++17 -Wall -Wextra src/mini_ada.cpp -o mini_ada.exe
```

Run the application:

```powershell
.\mini_ada.exe
```

**Linux / macOS**

```bash
g++ -std=c++17 -Wall -Wextra src/mini_ada.cpp -o mini_ada
```

Run the application:

```bash
./mini_ada
```

### Using Visual Studio Code

1. Open the project folder in Visual Studio Code.
2. Install the Microsoft C/C++ extension.
3. Configure GCC and GDB.
4. Press `Ctrl + Shift + B` to build the project.
5. Press `F5` to launch the debugger.

## Example Output

```text
Mini Ada'nin gezinti haritasi: [8, 15, 3, 12, 19, 5, 14, 0, 10, 20]

Cikmak icin ENTER'a basin...
```

The generated route may vary with each execution due to randomized waypoint selection.

## Algorithm Characteristics

- Randomized waypoint selection
- Sequential route generation
- Distance constraint validation
- Duplicate prevention
- Dynamic candidate filtering
- Safe termination when no valid candidate remains

The current implementation generates feasible routes rather than optimizing the total travel distance.

## Potential Improvements

- [ ] Two-dimensional waypoint navigation
- [ ] Circular distance calculation
- [ ] Obstacle avoidance
- [ ] Graphical route visualization
- [ ] Configurable navigation constraints
- [ ] Shortest-path optimization
- [ ] Dijkstra's algorithm integration
- [ ] A* path planning algorithm
- [ ] Graph-based navigation
- [ ] Embedded robotic system integration
- [ ] ROS 2 integration
- [ ] Automated unit testing
- [ ] Cross-platform build verification

## Author

**Ercüment Çavuşoğlu**

Electrical and Electronics Engineer | M.Sc. | Computer Programming

Research and Development Interests:

- Robotics and Autonomous Systems
- Artificial Intelligence and Machine Learning
- Embedded Systems
- Control Systems
- Software Development
- Algorithm Design

## License

This project is licensed under the MIT License. See the `LICENSE` file for details.
