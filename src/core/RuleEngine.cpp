#include "RuleEngine.hpp"

RuleEngine::RuleEngine(const std::vector<Rule>& rules)
    : rules_(rules)
{
}

std::vector<Rule> RuleEngine::evaluate(const LogEntry& entry)
{
    std::vector<Rule> violatedRules;

    for (const Rule& rule : rules_)
    {
             // Check whether this rule applies to this log level
        if (rule.level != entry.level)
        {
            continue;
        }

        switch (rule.type)
        {
            case RuleType::THRESHOLD:
            {
                if (entry.latency.has_value() &&
                    entry.latency.value() > rule.threshold)
                {
                    violatedRules.push_back(rule);
                }

                break;
            }

            case RuleType::PATTERN:
            {
                if (!rule.pattern.empty() &&
                    entry.message.find(rule.pattern) != std::string::npos)
                {
                    violatedRules.push_back(rule);
                }

                break;
            }

            case RuleType::COUNT:
            {
                // COUNT rules need SlidingWindow.
                // We will implement them later.
                break;
            }
        }
    }

    return violatedRules;
}