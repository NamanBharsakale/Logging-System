#include "LogRecord.h"
#include <ctime>
#include <iomanip>
#include <sstream>

/**
 * @brief Helper function to get current timestamp as string
 * @return Formatted timestamp string (YYYY-MM-DD HH:MM:SS)
 */
std::string getCurrentTimestamp() {
    std::time_t now = std::time(nullptr);
    std::tm* localTime = std::localtime(&now);
    
    std::ostringstream oss;
    oss << (localTime->tm_year + 1900) << "-"
        << std::setfill('0') << std::setw(2) << (localTime->tm_mon + 1) << "-"
        << std::setfill('0') << std::setw(2) << localTime->tm_mday << " "
        << std::setfill('0') << std::setw(2) << localTime->tm_hour << ":"
        << std::setfill('0') << std::setw(2) << localTime->tm_min << ":"
        << std::setfill('0') << std::setw(2) << localTime->tm_sec;
    
    return oss.str();
}

LogRecord::LogRecord(LogLevel lvl, const std::string& msg)
    : level(lvl), message(msg), timestamp(getCurrentTimestamp()) {
}

LogLevel LogRecord::getLevel() const {
    return level;
}

std::string LogRecord::getMessage() const {
    return message;
}

std::string LogRecord::getTimestamp() const {
    return timestamp;
}
