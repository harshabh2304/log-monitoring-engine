#include <iostream>
#include <string>
#include <vector>
#include <chrono>

#include "FileReader.hpp"
#include "LogParser.hpp"
#include "SlidingWindow.hpp"

int main()
{
    // -------------------------
    // 1. Read log file
    // -------------------------

    FileReader fileReader;

    std::vector<std::string> lines =
        fileReader.readLines("logs/sample.log");

    if (lines.empty())
    {
        std::cerr << "No log entries found.\n";
        return 1;
    }

    // -------------------------
    // 2. Create parser
    // -------------------------

    LogParser parser;

    // -------------------------
    // 3. Create sliding window
    // -------------------------

    SlidingWindow window(std::chrono::seconds(30));

    // -------------------------
    // 4. Parse each log line
    // -------------------------

    for (const std::string& line : lines)
    {
        auto result = parser.parseline(line);

        if (!result.has_value())
        {
            std::cerr << "Invalid log line: "
                      << line << '\n';

            continue;
        }

        // -------------------------
        // 5. Add valid entry
        // -------------------------

        window.add(result.value());
    }

    // -------------------------
    // 6. Display current window size
    // -------------------------

    std::cout << "Logs currently in window: "
              << window.entries().size()
              << '\n';

    return 0;
}