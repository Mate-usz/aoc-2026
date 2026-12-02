#include <cstdlib>
#include <fstream>
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

struct Poo {
    std::string element;
    int count;
};

// Reads each row and gives its content
std::vector<std::string> read_lines(const std::string& path) {
    std::ifstream file(path);
    if (!file) {
        std::cerr << "Cannot open " << path << '\n';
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

long long part1(const std::vector<std::string>& lines, char operation) {
    long long result = 0;
    std::vector<Poo> elements;
    for (const std::string& line : lines) {
        bool exists = false;

        for (size_t i = 0; i < elements.size(); i++)
        {
            if(elements.at(i).element == line)
            {
                elements.at(i).count++;
                exists = true;
                break;
            };
            
        }
        
        if (!exists)
        {   
            elements.push_back(
                (Poo){
                    line,
                    1
                }
            );
        }
        
        (void)line;
    }

    std::sort(elements.begin(), elements.end(),
                [operation](const Poo& a, const Poo& b) {
                    if (operation == '>')
                    {
                        return a.count > b.count;
                    } 
                    return a.count < b.count;
                });

    result = std::stoll(elements[0].element);
    for (int i = 1; i < 3; i++)
    {
        result *= std::stoll(elements[i].element);
    }

    return result;
}

long long part2(const std::vector<std::string>& lines) {
    long long result = part1(lines, '<');
    (void)lines;
    return result;
}

int main(int argc, char* argv[]) {
    std::string path = (argc > 1) ? argv[1] : "example.txt";
    std::vector<std::string> lines = read_lines(path);

    std::cout << "Input: " << path << " (" << lines.size() << " rows)\n";
    std::cout << "Part 1: " << part1(lines, '>') << '\n';
    std::cout << "Part 2: " << part2(lines) << '\n';
    return 0;
}