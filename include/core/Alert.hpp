#ifndef ALERT_HPP
#define ALERT_HPP

#include <string>
#include <chrono>

#include "Rule.hpp"

enum class AlertType {
    RULE_VIOLATION,
    ANOMALY
};

struct Alert
{
    AlertType type;

    Severity severity;

    std::chrono::system_clock::time_point timestamp;

    std::string message;

    std::string ruleName;

    double value;
};

#endif // ALERT_HPP