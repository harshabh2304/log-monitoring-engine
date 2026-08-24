#ifndef TIMEUTILS_HPP
#define TIMEUTILS_HPP

#include <chrono>
#include <string>
#include <optional>

class TimeUtils
{
public:
    static std::optional<std::chrono::system_clock::time_point>
    parseTimestamp(
        const std::string& date,
        const std::string& time
    );
};

#endif // TIMEUTILS_HPP