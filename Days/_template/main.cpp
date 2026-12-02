#include <cstdlib>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>

// Reads each row and gives its content
std::vector<std::string> read_lines(const std::string& path) {
    std::ifstream file(path);
    if (!file) {
        std::cerr << "Cannot read file in " << path << '\n';
        std::exit(1);
    }

    std::vector<std::string> lines;
    std::string line;
    while (std::getline(file, line)) {
        if (!line.empty() && line.back() == '\r') {
            line.pop_back();
        }
        lines.push_back(line);
    }
    return lines;
}

long long part1(const std::vector<std::string>& lines) {
    long long result = 0;
    for (const std::string& line : lines) {
        // TODO: solution 1
        (void)line;
    }
    return result;
}

long long part2(const std::vector<std::string>& lines) {
    long long result = 0;
    // TODO: solution 2
    (void)lines;
    return result;
}

int main(int argc, char* argv[]) {
    std::string path = (argc > 1) ? argv[1] : "example.txt";
    std::vector<std::string> lines = read_lines(path);

    std::cout << "Input: " << path << " (" << lines.size() << " rows)\n";
    std::cout << "Part 1: " << part1(lines) << '\n';
    std::cout << "Part 2: " << part2(lines) << '\n';
    return 0;
}
