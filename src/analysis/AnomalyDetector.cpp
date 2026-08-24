#include "AnomalyDetector.hpp"

#include "Statistics.hpp"

bool AnomalyDetector::isLatencyAnomaly(
    const std::deque<LogEntry>& entries,
    double currentLatency,
    double threshold)
{
    if (entries.empty())
    {
        return false;
    }

    double averageLatency = Statistics::averageLatency(entries);

    if (averageLatency == 0.0)
    {
        return false;
    }

    return currentLatency > (averageLatency * threshold);
}