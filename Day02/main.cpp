/**
  * Advent of Code 2026 — Day 02: Fulminating Farmland
  * Link: https://adventofcode.com/2026/day/2
*/

#include <fstream>
#include <iostream>
#include <string>
#include <unordered_map>


//part 2
int m() {
    std::ifstream file("input.txt");
    if (!file.is_open()) {
        std::cerr << "Error opening file\n";
        return 1;
    }

    std::string line;
    std::getline(file, line);

    std::unordered_map<char, int> counts;

    for (char c : line) {
        counts[c]++;
    }

    int distance = 0;
    std::string colors = "roygbv";
    int current = 0;

    for (size_t j = 0; j < line.size(); j++) {
        for (size_t i = 0; i < 6; i++) {
            int next = (current - i + 6) % 6;

            if (counts[colors[next]] > 0) {
                counts[colors[next]]--;
                distance += 6 - i;
                current = next;
                break;
            }
        }
    }

    std::cout << distance << '\n';

    file.close();
    return 0;
}

int main() {
    std::ifstream file("input.txt");
    if (!file.is_open()) {
        std::cerr << "Error opening file\n";
        return 1;
    }

    std::string line;
    std::getline(file, line);

    std::unordered_map<char, int> map = {
        {'r', 0},
        {'o', 1},
        {'y', 2},
        {'g', 3},
        {'b', 4},
        {'v', 5},
    };

    int distance = 0;
    auto prev = map.find('r');

    for (char c : line) {
        if (c == prev->first) {
            distance += 6;

        } else {
            int diff = map.find(c)->second - prev->second;

            if (map.find(c)->second < prev->second) {
                distance += diff + 6;
            } else {
                distance += diff;
            }
        }
        prev = map.find(c);
    }

    std::cout << distance << '\n';

    m();

    file.close();
    return 0;
}
