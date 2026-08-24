#include<string>
#include<chrono>
#include<optional>

enum class LogLevel {
    INFO,
    WARN,
    ERROR,
    DEBUG
};
struct LogEntry {
       std::chrono::system_clock::time_point timestamp;
       LogLevel level;
       std::string message;
       std::optional<double> latency;

};