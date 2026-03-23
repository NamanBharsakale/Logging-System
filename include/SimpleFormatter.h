#ifndef SIMPLE_FORMATTER_H
#define SIMPLE_FORMATTER_H

#include "Formatter.h"
#include <string>

/**
 * @class SimpleFormatter
 * @brief Concrete formatter that creates simple formatted output
 * 
 * Demonstrates POLYMORPHISM by overriding the format() method
 * Format: [TIMESTAMP] [LEVEL] MESSAGE
 */
class SimpleFormatter : public Formatter {
public:
    /**
     * @brief Format log record with timestamp, level, and message
     * @param record The log record to format
     * @return Formatted string: "[2024-01-01 12:00:00] [INFO] Message here"
     */
    std::string format(const LogRecord& record) const override;

private:
    /**
     * @brief Convert LogLevel enum to human-readable string
     * @param level The log level to convert
     * @return String representation of log level
     */
    std::string levelToString(LogLevel level) const;
};

#endif // SIMPLE_FORMATTER_H
