/*
 * Project: Mini Ada - Robot Route Planner
 * Author: Ercüment Çavuşoğlu
 * Date: 25.11.2025
 * Standard: C++17
 *
 * Description:
 * Generates a randomized robot navigation route
 * under minimum distance and unique waypoint constraints.
 */

#include <iostream>
#include <vector>
#include <random>
#include <algorithm>
#include <cmath>

using namespace std;

// Check whether the next waypoint satisfies all constraints.
bool isValidNext(int candidate,
                 int current,
                 const vector<int>& visited,
                 int minDistance) {

    // Minimum distance constraint
    if (abs(candidate - current) < minDistance) {
        return false;
    }

    // Prevent repeated visits
    if (find(visited.begin(), visited.end(), candidate)
        != visited.end()) {
        return false;
    }

    return true;
}

int main() {

    // Navigation parameters
    const int MIN_POINT = 0;
    const int MAX_POINT = 20;
    const int TOTAL_STEPS = 10;
    const int MIN_DISTANCE = 5;

    // Random number generator
    random_device rd;
    mt19937 gen(rd());

    uniform_int_distribution<int> dist(
        MIN_POINT, MAX_POINT
    );

    // Store visited waypoints
    vector<int> path;
    path.reserve(TOTAL_STEPS);

    // Select a random starting position
    int current = dist(gen);
    path.push_back(current);

    // Generate the navigation route
    while (static_cast<int>(path.size()) < TOTAL_STEPS) {

        vector<int> candidates;

        // Identify valid candidate positions
        for (int point = MIN_POINT;
             point <= MAX_POINT;
             ++point) {

            if (isValidNext(
                    point, current, path, MIN_DISTANCE)) {

                candidates.push_back(point);
            }
        }

        // Terminate if no valid candidate remains
        if (candidates.empty()) {

            cerr << "Uygun yeni nokta kalmadi, "
                 << "gezinti erken sonlandi!"
                 << endl;

            break;
        }

        // Randomly select a valid candidate
        uniform_int_distribution<int> candDist(
            0, static_cast<int>(candidates.size()) - 1
        );

        int nextPoint = candidates[candDist(gen)];

        // Update the navigation route
        path.push_back(nextPoint);
        current = nextPoint;
    }

    // Display the generated route
    cout << "Mini Ada'nin gezinti haritasi: [";

    for (size_t i = 0; i < path.size(); ++i) {

        cout << path[i];

        if (i + 1 < path.size()) {
            cout << ", ";
        }
    }

    cout << "]" << endl;

    // Wait for user input before exiting
    cout << "\nCikmak icin ENTER'a basin...";
    cin.get();

    return 0;
}
