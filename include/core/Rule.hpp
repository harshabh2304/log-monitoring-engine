#ifndef RULE_HPP
#define RULE_HPP

#include <string>
#include <chrono>

#include "LogEntry.hpp"

enum class RuleType {
    COUNT,
    THRESHOLD,
    PATTERN
};

enum class Severity {
    LOW,
    MEDIUM,
    HIGH
};

struct Rule {
    std::string name;

    RuleType type;

    LogLevel level;

    double threshold;

    std::chrono::seconds window;

    std::string pattern;

    Severity severity;
};

#endif // RULE_HPP