cmake_minimum_required(VERSION 3.20)

project(LogMonitoring
    VERSION 1.0
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Header files
include_directories(
    ${PROJECT_SOURCE_DIR}/include
    ${PROJECT_SOURCE_DIR}/include/core
    ${PROJECT_SOURCE_DIR}/include/analysis
    ${PROJECT_SOURCE_DIR}/include/reporting
    ${PROJECT_SOURCE_DIR}/include/utils
)

# Source files
add_executable(log_monitoring

    src/main.cpp

    src/core/LogParser.cpp
    src/core/RuleEngine.cpp

    src/analysis/SlidingWindow.cpp
    src/analysis/Statistics.cpp
    src/analysis/AnomalyDetector.cpp

    src/reporting/ReportGenerator.cpp

    src/utils/FileReader.cpp
    src/utils/TimeUtils.cpp
    src/utils/StringUtils.cpp
)