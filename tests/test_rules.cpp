#include <cassert>
#include <iostream>
#include <vector>
#include <chrono>

#include "RuleEngine.hpp"

void testThresholdRule()
{
    Rule rule;

    rule.name = "high_latency";
    rule.type = RuleType::THRESHOLD;
    rule.level = LogLevel::ERROR;
    rule.threshold = 500.0;
    rule.window = std::chrono::seconds(30);
    rule.severity = Severity::HIGH;

    std::vector<Rule> rules = {rule};

    RuleEngine engine(rules);

    LogEntry entry;

    entry.level = LogLevel::ERROR;
    entry.message = "Database request slow";
    entry.latency = 800.0;

    auto violatedRules = engine.evaluate(entry);

    assert(violatedRules.size() == 1);
    assert(violatedRules[0].name == "high_latency");
}

void testNoViolation()
{
    Rule rule;

    rule.name = "high_latency";
    rule.type = RuleType::THRESHOLD;
    rule.level = LogLevel::ERROR;
    rule.threshold = 500.0;
    rule.window = std::chrono::seconds(30);
    rule.severity = Severity::HIGH;

    std::vector<Rule> rules = {rule};

    RuleEngine engine(rules);

    LogEntry entry;

    entry.level = LogLevel::ERROR;
    entry.message = "Normal request";
    entry.latency = 200.0;

    auto violatedRules = engine.evaluate(entry);

    assert(violatedRules.empty());
}

int main()
{
    testThresholdRule();
    testNoViolation();

    std::cout << "Rule tests passed.\n";

    return 0;
}