#include <cassert>
#include <iostream>

#include "LogParser.hpp"

void testValidLog()
{
    LogParser parser;

    std::string line =
        "2026-08-23 20:30:15 ERROR Connection timeout";

    auto result = parser.parseline(line);

    assert(result.has_value());
    assert(result->level == LogLevel::ERROR);
    assert(!result->message.empty());
}

void testInvalidLog()
{
    LogParser parser;

    std::string line = "invalid log";

    auto result = parser.parseline(line);

    assert(!result.has_value());
}

int main()
{
    testValidLog();
    testInvalidLog();

    std::cout << "Parser tests passed.\n";

    return 0;
}