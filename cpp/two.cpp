#include <iostream>
#include <vector>
#include <string>
#include <utility>
#include <sstream>
 #include "../input/io.hpp"

using namespace std;

vector<pair<long long, long long>> range_pairs (string input) {
    // while (getline(file, line)) {
    //     // buffer.push_back(line);
    // }

    std::vector<std::pair<long long, long long>> out;


    std::stringstream ss(input);
    std::string token;

    while(std::getline(ss, token, ',')) {
        if (token.empty()) continue;

        size_t dash = token.find('-');
        if (dash == std::string::npos) continue; // not a valid A-B pair

        long long a = std::stoll(token.substr(0, dash));
        long long b = std::stoll(token.substr(dash + 1));

        out.emplace_back(a, b);
    }
}


int main() {

    auto pairs =  range_pairs(aoc::read_whole_input("two", "a")[0]);
    
    for (auto& [a, b] : pairs) {
        std::cout << a << " -> " << b << "\n";
    }

}