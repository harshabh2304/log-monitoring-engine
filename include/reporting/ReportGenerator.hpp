#ifndef REPORTGENERATOR_HPP
#define REPORTGENERATOR_HPP

#include <vector>
#include <string>

#include "Alert.hpp"

class ReportGenerator
{
public:
    void generate(
        const std::vector<Alert>& alerts,
        const std::string& outputFile
    ) const;
};

#endif // REPORTGENERATOR_HPP