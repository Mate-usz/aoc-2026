#include <cstdlib>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>


const std::string WAYPOINTS = "roygbvroygbvroygbvroygbvroygbvroygbvroygbvroygbv";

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

long long part1(const std::string& program) {
    long long result = 0;

    long long pointerIndex = 0;
    char c = ' ';

    for (size_t i = 0; i < program.size(); i++) 
    {
        long long movedBy = 0;
        
        c = program[i];

        do 
        {
            movedBy++;

            if (pointerIndex >= WAYPOINTS.size()-1) 
            {
                pointerIndex = -1;
            }
            pointerIndex++;

        } while (WAYPOINTS[pointerIndex] != c);
        
        result += movedBy;
    }

    return result;
}

long long part2(const std::string& line) {
    long long result = 0;

    std::string newProgram = "";

    // rearrange program
    //o y g b v r
    for (char c : "rvbgyo") 
    {
        newProgram.append(std::count(line.begin(), line.end(), c), c);
    }
        
    result = part1(newProgram);

    (void)line;
    return result;
}

int main(int argc, char* argv[]) {
    std::string path = (argc > 1) ? argv[1] : "example.txt";
    std::vector<std::string> lines = read_lines(path);

    std::cout << "Input: " << path << " (" << lines.size() << " rows)\n";
    std::cout << "Part 1: " << part1(lines[0]) << '\n';
    std::cout << "Part 2: " << part2(lines[0]) << '\n';
    return 0;
}
