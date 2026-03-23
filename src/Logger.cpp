#include "Logger.h"

Logger::Logger(LogLevel level, Formatter* fmt) 
    : currentLevel(level), formatter(fmt) {
}

Logger::~Logger() {
    // Note: Logger doesn't own handlers or formatter,
    // so we don't delete them here
}

void Logger::addHandler(LogHandler* handler) {
    handlers.push_back(handler);
}

void Logger::log(LogLevel level, const std::string& message) {
    // Step 1: Check if this level should be logged (filtering)
    if (level < currentLevel) {
        return;  // Skip messages below current threshold
    }
    
    // Step 2: Create LogRecord with timestamp (encapsulated in LogRecord)
    LogRecord record(level, message);
    
    // Step 3: Format the log record using the formatter (POLYMORPHISM)
    std::string formatted = formatter->format(record);
    
    // Step 4: Send to all registered handlers (POLYMORPHISM)
    for (LogHandler* handler : handlers) {
        handler->write(formatted);
    }
}

// Convenience methods - provide easier API for common log levels
void Logger::trace(const std::string& message) {
    log(LogLevel::TRACE, message);
}

void Logger::debug(const std::string& message) {
    log(LogLevel::DEBUG, message);
}

void Logger::info(const std::string& message) {
    log(LogLevel::INFO, message);
}

void Logger::fatal(const std::string& message) {
    log(LogLevel::FATAL, message);
}

void Logger::warning(const std::string& message) {
    log(LogLevel::WARNING, message);
}

void Logger::error(const std::string& message) {
    log(LogLevel::ERROR, message);
}
