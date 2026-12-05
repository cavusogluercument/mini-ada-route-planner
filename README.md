# Mini Ada – Robot Route Planner

## Overview

Mini Ada Route Planner is a C++17-based robot navigation simulation designed to generate randomized routes under predefined distance and uniqueness constraints.

The project demonstrates constrained waypoint selection, random number generation, algorithmic thinking, and fundamental robot navigation concepts.

## Project Objectives

- Generate randomized robot navigation routes.
- Enforce minimum distance constraints between consecutive waypoints.
- Prevent repeated visits to previously visited locations.
- Handle cases where no valid waypoint remains.
- Demonstrate modern C++ programming techniques.

## Navigation Rules

- The starting position is selected randomly.
- All positions are integers between 0 and 20.
- The robot visits up to 10 unique waypoints, including the starting position.
- The minimum distance between consecutive positions must be at least 5 units.
- Previously visited positions cannot be revisited.
- Navigation terminates early if no valid candidate remains.

## Algorithm Workflow

1. Generate a random starting position.
2. Identify all possible candidate positions.
3. Filter candidates according to distance and visitation constraints.
4. Randomly select a valid candidate.
5. Add the selected position to the route.
6. Repeat until 10 positions have been visited or no valid candidate remains.
7. Display the generated route.

## Technologies Used

- C++17
- Standard Template Library (STL)
- Mersenne Twister (mt19937)
- Randomized algorithms
- Constraint-based waypoint selection
- Visual Studio Code
- GCC / MinGW

## C++ Libraries

| Library | Purpose |
|---|---|
| random | Random number generation |
| vector | Dynamic route storage |
| algorithm | Searching previously visited positions |
| cmath | Distance calculations |
| iostream | Console input and output |

## Project Structure

    mini-ada-route-planner/
    ├── hedef_konum_mesafesi.cpp
    ├── README.md
    ├── LICENSE
    ├── .gitignore
    └── .vscode/
        ├── tasks.json
        └── launch.json

## Compilation

    g++ -std=c++17 hedef_konum_mesafesi.cpp -o mini_ada

## Execution

Windows:

    .\mini_ada.exe

Linux / macOS:

    ./mini_ada

## Example Output

    Mini Ada'nin gezinti haritasi:
    [8, 15, 3, 12, 19, 5, 14, 0, 10, 20]

    Cikmak icin ENTER'a basin...

The generated route may vary with each execution.

## Potential Improvements

- Two-dimensional waypoint navigation
- Obstacle avoidance
- Route visualization
- Shortest-path algorithms
- Configurable navigation constraints
- Graph-based path planning
- Integration with embedded robotic systems
- ROS 2 integration

## License

This project is licensed under the MIT License.
