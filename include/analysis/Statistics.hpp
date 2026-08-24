#ifndef STATISTICS_HPP
#define STATISTICS_HPP

#include <deque>
#include <cstddef>

#include "LogEntry.hpp"

class Statistics
{
public:
    static double averageLatency(
        const std::deque<LogEntry>& entries
    );

    static double maxLatency(
        const std::deque<LogEntry>& entries
    );

    static std::size_t countByLevel(
        const std::deque<LogEntry>& entries,
        LogLevel level
    );
};

#endif // STATISTICS_HPP