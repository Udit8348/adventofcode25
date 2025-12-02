#ifndef FILE_READER_HPP
#define FILE_READER_HPP

#include <string>
#include <vector>
#include <fstream>
#include <stdexcept>
#include <iostream>

namespace aoc {

/**
 * Reads a file from ../input/<folder>/<file>.txt
 *
 * Example usage:
 *   auto lines = aoc::read_whole_input("one", "a");
 *   auto lines = aoc::read_whole_input("three", "b");
 */
inline std::vector<std::string> read_whole_input(const std::string& folder,
                                           const std::string& which_file)
{
    // Construct relative path
    std::string path = "../input/" + folder + "/" + which_file + ".txt";

    std::ifstream file(path);
    if (!file.is_open()) {
        throw std::runtime_error("Failed to open file: " + path);
    }

    std::vector<std::string> buffer;
    std::string line;

    while (std::getline(file, line)) {
        buffer.push_back(line);
    }

    return buffer;
}


/**
 * Clean print functions for ease of use
 */
 template <typename T>
 inline void println(T& output) {
    std::cout << output << std::endl;
 }

 template <typename T>
 inline void debug(const T& output) {
    std::cout << "[DEBUG]: " << output << std::endl;
 }

} // namespace aoc

#endif // FILE_READER_HPP