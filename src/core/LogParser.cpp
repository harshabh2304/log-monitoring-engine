#include "LogParser.hpp"

#include <sstream>
#include <string>

#include "TimeUtils.hpp"
#include "StringUtils.hpp"

std::optional<LogEntry> LogParser::parseline(const std::string& line)
{
    // Ignore completely empty log lines
    if (StringUtils::isBlank(line))
    {
        return std::nullopt;
    }

    std::istringstream linestream(line);

    // -------------------------
    // 1. Extract date and time
    // -------------------------

    std::string date;
    std::string time;

    if (!(linestream >> date >> time))
    {
        return std::nullopt;
    }

    // -------------------------
    // 2. Convert timestamp
    // -------------------------

    auto timestamp = TimeUtils::parseTimestamp(date, time);

    if (!timestamp.has_value())
    {
        return std::nullopt;
    }

    // -------------------------
    // 3. Extract log level
    // -------------------------

    std::string levelText;

    if (!(linestream >> levelText))
    {
        return std::nullopt;
    }

    LogLevel level;

    if (levelText == "INFO")
    {
        level = LogLevel::INFO;
    }
    else if (levelText == "WARN")
    {
        level = LogLevel::WARN;
    }
    else if (levelText == "ERROR")
    {
        level = LogLevel::ERROR;
    }
    else if (levelText == "DEBUG")
    {
        level = LogLevel::DEBUG;
    }
    else
    {
        return std::nullopt;
    }

    // -------------------------
    // 4. Extract message
    // -------------------------

    std::string message;

    std::getline(linestream, message);

    message = StringUtils::trim(message);

    if (message.empty())
    {
        return std::nullopt;
    }

    // -------------------------
    // 5. Create LogEntry
    // -------------------------

    LogEntry entry;

    entry.timestamp = timestamp.value();
    entry.level = level;
    entry.message = message;

    // -------------------------
    // 6. Return parsed entry
    // -------------------------

    return entry;
}