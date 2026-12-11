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

// part 2
int m(const std::vector<std::string>& forest) {
    int counter = 0;

    for (int i = 0; i < forest.size(); i++) {
        for (int j = 0; j < forest[0].size(); j++) {

            if (forest[i][j] != '#') {
                continue;
            }

            for (int dx = 1; j + dx < forest[i].size(); dx++) {
                for (int dy = 0; dy + i < forest.size(); dy++) {

                    if (j - dy < 0 || j + dx - dy < 0 ||
                        i + dx >= forest.size() || i + dx + dy >= forest.size()
                    ) {
                        continue;
                    }

                    if (forest[i][j]                     == '#' &&
                        forest[i + dy][j + dx]           == '#' &&
                        forest[i + dx][j - dy]           == '#' &&
                        forest[i + dy + dx][j + dx - dy] == '#'
                    ) {
                        counter++;
                    }
                }
            }
        }
    }

    return counter;
}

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
                if (forest[i][j]         == '#' &&
                    forest[i][j + s]     == '#' &&
                    forest[i + s][j]     == '#' &&
                    forest[i + s][j + s] == '#'
                ) {
                    counter++;
                }

                s++;
            }
        }
    }

    std::cout << counter << '\n';

    std::cout << "Part2: " << m(forest) << '\n';

    file.close();
    return 0;
}
