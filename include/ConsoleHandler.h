#ifndef CONSOLE_HANDLER_H
#define CONSOLE_HANDLER_H

#include "LogHandler.h"
#include <iostream>
#include <string>

/**
 * @class ConsoleHandler
 * @brief Writes log messages to the console (stdout)
 * 
 * Demonstrates INHERITANCE (extends LogHandler)
 * Demonstrates POLYMORPHISM (overrides write() method)
 */
class ConsoleHandler : public LogHandler {
public:
    /**
     * @brief Write log message to console with newline
     * @param message The formatted log message to display
     */
    void write(const std::string& message) override;
};

#endif // CONSOLE_HANDLER_H
