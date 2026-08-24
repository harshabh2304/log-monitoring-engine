#include <cassert>
#include <iostream>
#include <deque>

#include "AnomalyDetector.hpp"

void testLatencyAnomaly()
{
    std::deque<LogEntry> entries;

    LogEntry entry1;
    entry1.latency = 100.0;

    LogEntry entry2;
    entry2.latency = 110.0;

    LogEntry entry3;
    entry3.latency = 90.0;

    entries.push_back(entry1);
    entries.push_back(entry2);
    entries.push_back(entry3);

    bool result =
        AnomalyDetector::isLatencyAnomaly(
            entries,
            300.0,
            2.0
        );

    assert(result);
}

void testNormalLatency()
{
    std::deque<LogEntry> entries;

    LogEntry entry1;
    entry1.latency = 100.0;

    LogEntry entry2;
    entry2.latency = 110.0;

    LogEntry entry3;
    entry3.latency = 90.0;

    entries.push_back(entry1);
    entries.push_back(entry2);
    entries.push_back(entry3);

    bool result =
        AnomalyDetector::isLatencyAnomaly(
            entries,
            120.0,
            2.0
        );

    assert(!result);
}

int main()
{
    testLatencyAnomaly();
    testNormalLatency();

    std::cout << "Anomaly tests passed.\n";

    return 0;
}