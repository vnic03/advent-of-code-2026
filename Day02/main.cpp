#include <fstream>
#include <iostream>
#include <string>
#include <unordered_map>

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

    file.close();
    return 0;
}
