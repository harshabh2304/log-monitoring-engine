#include "Statistics.hpp"

#include <limits>

double Statistics::averageLatency(
    const std::deque<LogEntry>& entries)
{
    double total = 0.0;
    std::size_t count = 0;

    for (const LogEntry& entry : entries)
    {
        if (entry.latency.has_value())
        {
            total += entry.latency.value();
            ++count;
        }
    }

    if (count == 0)
    {
        return 0.0;
    }

    return total / count;
}

double Statistics::maxLatency(
    const std::deque<LogEntry>& entries)
{
    double maximum = 0.0;

    for (const LogEntry& entry : entries)
    {
        if (entry.latency.has_value())
        {
            maximum = std::max(maximum, entry.latency.value());
        }
    }

    return maximum;
}

std::size_t Statistics::countByLevel(
    const std::deque<LogEntry>& entries,
    LogLevel level)
{
    std::size_t count = 0;

    for (const LogEntry& entry : entries)
    {
        if (entry.level == level)
        {
            ++count;
        }
    }

    return count;
}