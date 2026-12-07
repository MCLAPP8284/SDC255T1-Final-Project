#include "FileReader.h"
#include <fstream>

std::vector<std::string> readFile(const std::string& filename)
{
    std::vector<std::string> lines;

    std::ifstream file(filename.c_str());

    if (!file.is_open())
    {
        return lines;
    }

    std::string line;

    while (std::getline(file, line))
    {
        lines.push_back(line);
    }

    return lines;
}
