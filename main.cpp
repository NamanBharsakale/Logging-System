/**
 * @file main.cpp
 * @brief Demo application showcasing the Configurable Logging System
 * 
 * This demonstrates:
 * - Multiple log levels (TRACE, DEBUG, INFO, WARNING, ERROR, FATAL)
 * - Console and File output handlers
 * - Log level filtering
 * - Polymorphic behavior of handlers
 * - Clean OOP architecture
 */

#include "LogLevel.h"
#include "LogRecord.h"
#include "Formatter.h"
#include "SimpleFormatter.h"
#include "LogHandler.h"
#include "ConsoleHandler.h"
#include "FileHandler.h"
#include "Logger.h"

#include <iostream>

int main() {
    std::cout << "=== Configurable Logging System Demo ===" << std::endl;
    std::cout << std::endl;

    // Create formatter (strategy pattern - can be swapped)
    SimpleFormatter formatter;

    // Create logger with INFO level threshold
    // This means DEBUG and TRACE messages will be filtered out
    Logger logger(LogLevel::INFO, &formatter);

    // Create output handlers
    ConsoleHandler consoleHandler;  // Outputs to console
    FileHandler fileHandler("logs/app.log");  // Outputs to file

    // Register handlers with logger (COMPOSITION)
    logger.addHandler(&consoleHandler);
    logger.addHandler(&fileHandler);

    std::cout << "--- Testing Different Log Levels ---" << std::endl;
    
    // These will be logged (>= INFO level)
    logger.info("Application started successfully");
    logger.warning("This is a warning message");
    logger.error("An error occurred during processing");
    logger.fatal("Critical system failure");

    std::cout << std::endl;
    std::cout << "--- Testing Log Level Filtering ---" << std::endl;
    
    // This will NOT be logged (DEBUG < INFO threshold)
    std::cout << "(DEBUG message should be filtered out)" << std::endl;
    logger.debug("This debug message should not appear");

    std::cout << std::endl;
    std::cout << "--- Testing with Lower Threshold (TRACE) ---" << std::endl;

    // Create another logger with TRACE level to show all messages
    Logger traceLogger(LogLevel::TRACE, &formatter);
    ConsoleHandler traceConsole;
    traceLogger.addHandler(&traceConsole);

    // Now all levels will be logged
    traceLogger.trace("Trace level message - most detailed");
    traceLogger.debug("Debug level message - debugging info");
    traceLogger.info("Info level message - general information");
    traceLogger.warning("Warning level message - caution advised");
    traceLogger.error("Error level message - something went wrong");
    traceLogger.fatal("Fatal level message - critical failure");

    std::cout << std::endl;
    std::cout << "=== Demo Complete ===" << std::endl;
    std::cout << "Check 'logs/app.log' for file output!" << std::endl;

    return 0;
}
