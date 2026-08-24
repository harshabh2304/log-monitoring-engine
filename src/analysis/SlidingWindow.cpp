#include "SlidingWindow.hpp"

SlidingWindow::SlidingWindow(std::chrono::seconds windowSize)
    : windowSize_(windowSize)
{
}

void SlidingWindow::add(const LogEntry& entry)
{
    window_.push_back(entry);

    evictOldEntries();
}

void SlidingWindow::evictOldEntries()
{
    if (window_.empty())
    {
        return;
    }

    const auto latestTime = window_.back().timestamp;

    while (!window_.empty())
    {
        const auto age =
            std::chrono::duration_cast<std::chrono::seconds>(
                latestTime - window_.front().timestamp
            );

        if (age <= windowSize_)
        {
            break;
        }

        window_.pop_front();
    }
}

const std::deque<LogEntry>& SlidingWindow::entries() const
{
    return window_;
}