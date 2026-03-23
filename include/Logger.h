#ifndef LOGGER_H
#define LOGGER_H

#include "LogLevel.h"
#include "LogRecord.h"
#include "Formatter.h"
#include "LogHandler.h"
#include <vector>
#include <string>

/**
 * @class Logger
 * @brief Main logger class that coordinates all logging operations
 * 
 * Demonstrates COMPOSITION (contains handlers and formatter)
 * Demonstrates ENCAPSULATION (hides internal state and implementation)
 */
class Logger {
private:
    LogLevel currentLevel;                // Minimum log level threshold
    std::vector<LogHandler*> handlers;    // Collection of output handlers (COMPOSITION)
    Formatter* formatter;                 // Log record formatter (COMPOSITION)

public:
    /**
     * @brief Construct a new Logger
     * @param level Minimum log level to process
     * @param fmt Formatter to use for formatting log records
     */
    Logger(LogLevel level, Formatter* fmt);
    
    /**
     * @brief Destructor - cleans up resources
     */
    ~Logger();
    
    /**
     * @brief Add an output handler to the logger
     * @param handler Pointer to handler (logger doesn't take ownership)
     */
    void addHandler(LogHandler* handler);
    
    /**
     * @brief Log a message at specified level
     * @param level Severity level of this log
     * @param message The message content
     * 
     * Workflow:
     * 1. Check if level >= currentLevel (filtering)
     * 2. Create LogRecord with timestamp
     * 3. Format using formatter
     * 4. Send to all handlers
     */
    void log(LogLevel level, const std::string& message);
    
    // Convenience methods for common log levels
    void trace(const std::string& message);
    void debug(const std::string& message);
    void info(const std::string& message);
    void warning(const std::string& message);
    void error(const std::string& message);
    void fatal(const std::string& message);
};

#endif // LOGGER_H
