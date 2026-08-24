#include "TimeUtils.hpp"

#include <ctime>
#include <iomanip>
#include <sstream>

std::optional<std::chrono::system_clock::time_point>
TimeUtils::parseTimestamp(
    const std::string& date,
    const std::string& time)
{
    std::tm timeInfo{};

    std::istringstream stream(date + " " + time);

    stream >> std::get_time(
        &timeInfo,
        "%Y-%m-%d %H:%M:%S"
    );

    if (stream.fail())
    {
        return std::nullopt;
    }

    std::time_t timestamp = std::mktime(&timeInfo);

    if (timestamp == -1)
    {
        return std::nullopt;
    }

    return std::chrono::system_clock::from_time_t(timestamp);
}