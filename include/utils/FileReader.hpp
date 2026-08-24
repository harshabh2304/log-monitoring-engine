#ifndef FILEREADER_HPP
#define FILEREADER_HPP

#include <string>
#include <vector>

class FileReader
{
public:
    std::vector<std::string> readLines(
        const std::string& filePath
    ) const;
};

#endif // FILEREADER_HPP