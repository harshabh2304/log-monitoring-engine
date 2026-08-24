#ifndef ANOMALYDETECTOR_HPP
#define ANOMALYDETECTOR_HPP

#include <deque>

#include "LogEntry.hpp"

class AnomalyDetector
{
public:
    static bool isLatencyAnomaly(
        const std::deque<LogEntry>& entries,
        double currentLatency,
        double threshold
    );
};

#endif // ANOMALYDETECTOR_HPP