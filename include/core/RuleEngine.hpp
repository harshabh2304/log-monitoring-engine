#ifndef RULEENGINE_HPP
#define RULEENGINE_HPP

#include <vector>

#include "Rule.hpp"
#include "LogEntry.hpp"

class RuleEngine {
public:
    explicit RuleEngine(const std::vector<Rule>& rules);

    std::vector<Rule> evaluate(const LogEntry& entry);

private:
    std::vector<Rule> rules_;
};

#endif // RULEENGINE_HPP