#include "FileReader.hpp"

#include <fstream>

std::vector<std::string> FileReader::readLines(
    const std::string& filePath
) const
{
    std::vector<std::string> lines;

    std::ifstream file(filePath);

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