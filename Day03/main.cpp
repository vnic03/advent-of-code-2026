/**
  * Advent of Code 2026 — Day 03: Foggy Forest
  * Link: https://adventofcode.com/2026/day/3
*/

#include <cstddef>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>
#include <string>


int main() {
    std::ifstream file("input.txt");
    if (!file.is_open()) {
        std::cerr << "Error opening file\n";
        return 1;
    }

    std::string line;

    std::vector<std::string> forest;

    while (std::getline(file, line)) {
        forest.push_back(line);
    }

    int counter = 0;

    for (size_t i = 0; i < forest.size(); i++) {
        for (size_t j = 0; j < forest[0].size(); j++) {
            size_t s = 1;

            while (i + s < forest.size() && j + s < forest[i].size()) {
                if (forest[i][j] == '#' &&
                    forest[i][j + s] == '#' &&
                    forest[i + s][j] == '#' &&
                    forest[i + s][j + s] == '#'
                ) {
                    counter++;
                }

                s++;
            }
        }
    }

    std::cout << counter << '\n';

    file.close();
    return 0;
}
