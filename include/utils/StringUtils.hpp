#ifndef STRINGUTILS_HPP
#define STRINGUTILS_HPP

#include <string>

class StringUtils
{
public:
    static bool isBlank(const std::string& text);

    static std::string trim(const std::string& text);
};

#endif // STRINGUTILS_HPP