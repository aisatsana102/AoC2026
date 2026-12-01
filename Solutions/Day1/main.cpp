#include "../../include/readfile.hpp"

#include <iostream>
#include <sstream>
#include <unordered_map>
#include <vector>
#include <algorithm>

int main() {
    auto input = read_file("Solutions/Day1/input.txt");
    std::unordered_map<int, int> id_map;

    int number;
    std::istringstream stream(input);

    while (stream >> number) {
        id_map[number]++;
    }

    std::vector<std::pair<int, int>> entries(
        id_map.begin(), id_map.end()
    );

    std::partial_sort(
        entries.begin(),
        entries.begin() + std::min<size_t>(3, entries.size()),
        entries.end(),
        [](const auto& a, const auto& b) {
            // Change to < for Part B.
            return a.second > b.second;
        }
    );

    auto result = entries[0].first;

    for (int idx = 1; idx < std::min<size_t>(3, entries.size()); idx++) {
        result *= entries[idx].first;
    }

    std::cout << result << std::endl;
}
