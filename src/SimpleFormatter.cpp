#include "SimpleFormatter.h"

std::string SimpleFormatter::levelToString(LogLevel level) const {
    switch (level) {
        case LogLevel::TRACE:   return "TRACE";
        case LogLevel::DEBUG:   return "DEBUG";
        case LogLevel::INFO:    return "INFO";
        case LogLevel::WARNING: return "WARNING";
        case LogLevel::ERROR:   return "ERROR";
        case LogLevel::FATAL:   return "FATAL";
        default:                return "UNKNOWN";
    }
}

std::string SimpleFormatter::format(const LogRecord& record) const {
    // Format: [TIMESTAMP] [LEVEL] MESSAGE
    return "[" + record.getTimestamp() + "] [" 
           + levelToString(record.getLevel()) + "] " 
           + record.getMessage();
}
