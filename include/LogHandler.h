#ifndef LOG_HANDLER_H
#define LOG_HANDLER_H

#include <string>

/**
 * @class LogHandler
 * @brief Abstract base class for log output handlers
 * 
 * Demonstrates ABSTRACTION through pure virtual function
 * Different handlers write to different destinations
 */
class LogHandler {
public:
    /**
     * @brief Write a formatted log message to the output destination
     * @param message The formatted log message to write
     */
    virtual void write(const std::string& message) = 0;
    
    // Virtual destructor for proper cleanup of derived classes
    virtual ~LogHandler() {}
};

#endif // LOG_HANDLER_H
