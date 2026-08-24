#ifndef LOGPARSER_HPP
#define LOGPARSER_HPP

#include <optional>
#include <string>

#include "LogEntry.hpp"

class LogParser
{
public:
    std::optional<LogEntry> parseline(
        const std::string& line
    );
};

#endif // LOGPARSER_HPP