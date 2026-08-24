#ifndef SLIDINGWINDOW_HPP
#define SLIDINGWINDOW_HPP

#include <deque>
#include <chrono>

#include "LogEntry.hpp"

class SlidingWindow
{
public:
    explicit SlidingWindow(std::chrono::seconds windowSize);

    void add(const LogEntry& entry);

    void evictOldEntries();

    const std::deque<LogEntry>& entries() const;

private:
    std::chrono::seconds windowSize_;

    std::deque<LogEntry> window_;
};

#endif // SLIDINGWINDOW_HPP