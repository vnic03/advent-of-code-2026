/**
  * Advent of Code 2026 — Day 01: Dusty Shed
  * Link: https://adventofcode.com/2026/day/1
*/

#include <fstream>
#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

// optimized version
std::vector<std::unordered_map<int, int>::const_iterator> max(
        const std::unordered_map<int, int>& map)
{
    auto max1 = map.end();
    auto max2 = map.end();
    auto max3 = map.end();

    for (auto it = map.begin(); it != map.end(); ++it) {
        if (max1 == map.end() || max1->second < it->second) {
            max3 = max2;
            max2 = max1;
            max1 = it;

        } else if (max2 == map.end() || max2->second < it->second) {
            max3 = max2;
            max2 = it;

        } else if (max3 == map.end() || max3->second < it->second) {
            max3 = it;
        }
    }

    return {max1, max2, max3};
}

// first idea (for max jsut swap > with <)
std::vector<int> min(std::unordered_map<int, int>& map) {
    std::vector<int> a(3);
    for (int i = 0; i < 3; i++) {
        auto min = map.begin();

        for (const auto& [id, count] : map) {
            if (min->second > count) {
                min = map.find(id);
            }
        }
        a[i] = min->first;
        map.erase(min);
    }

    return a;
}

int main() {
    std::ifstream file("input.txt");
    if (!file.is_open()) {
        std::cerr << "Error opening file\n";
        return 1;
    }

    std::unordered_map<int, int> map;
    std::string line;

    while (std::getline(file, line)) {
        int n = std::stoi(line);
        map[n]++;
    }

    std::vector<std::unordered_map<int, int>::const_iterator> a = max(map);
    // std::vector<int> a = min(map);

    int output = a[0]->first * a[1]->first  * a[2]->first;

    std::cout << "Output: " << output << '\n';

    file.close();
    return 0;
}
