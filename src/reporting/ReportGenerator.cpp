#include "ReportGenerator.hpp"

#include <fstream>

void ReportGenerator::generate(
    const std::vector<Alert>& alerts,
    const std::string& outputFile
) const
{
    std::ofstream report(outputFile);

    if (!report.is_open())
    {
        return;
    }

    report << "===== Log Monitoring Report =====\n\n";

    report << "Total Alerts: "
           << alerts.size()
           << "\n\n";

    for (const Alert& alert : alerts)
    {
        report << "--------------------------------\n";

        report << "Alert Type: ";

        if (alert.type == AlertType::RULE_VIOLATION)
        {
            report << "Rule Violation\n";
        }
        else
        {
            report << "Anomaly\n";
        }

        report << "Severity: ";

        switch (alert.severity)
        {
            case Severity::LOW:
                report << "LOW\n";
                break;

            case Severity::MEDIUM:
                report << "MEDIUM\n";
                break;

            case Severity::HIGH:
                report << "HIGH\n";
                break;
        }

        report << "Rule: "
               << alert.ruleName
               << "\n";

        report << "Message: "
               << alert.message
               << "\n";

        report << "Value: "
               << alert.value
               << "\n";
    }

    report << "\n===== End of Report =====\n";
}