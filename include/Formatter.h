#ifndef FORMATTER_H
#define FORMATTER_H

#include "LogRecord.h"
#include <string>

/**
 * @class Formatter
 * @brief Abstract base class for log formatters
 * 
 * Demonstrates ABSTRACTION through pure virtual function
 * Different formatters can implement different output formats
 */
class Formatter {
public:
    /**
     * @brief Format a log record into a string message
     * @param record The log record to format
     * @return Formatted log message as string
     */
    virtual std::string format(const LogRecord& record) const = 0;
    
    // Virtual destructor for proper cleanup of derived classes
    virtual ~Formatter() {}
};

#endif // FORMATTER_H
