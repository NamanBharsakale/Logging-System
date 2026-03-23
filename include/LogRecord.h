#ifndef LOG_RECORD_H
#define LOG_RECORD_H

#include "LogLevel.h"
#include <string>

/**
 * @class LogRecord
 * @brief Encapsulates a single log event with all its metadata
 * 
 * Demonstrates ENCAPSULATION by bundling log data together
 */
class LogRecord {
private:
    LogLevel level;
    std::string message;
    std::string timestamp;

public:
    /**
     * @brief Construct a new Log Record
     * @param lvl The severity level of this log
     * @param msg The log message content
     */
    LogRecord(LogLevel lvl, const std::string& msg);

    // Getters (read-only access to encapsulated data)
    LogLevel getLevel() const;
    std::string getMessage() const;
    std::string getTimestamp() const;
};

#endif // LOG_RECORD_H
