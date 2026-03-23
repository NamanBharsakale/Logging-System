#ifndef LOG_LEVEL_H
#define LOG_LEVEL_H

/**
 * @brief Enumeration of log severity levels
 * 
 * Levels are ordered from most verbose (TRACE) to most severe (FATAL)
 * This allows filtering based on minimum level threshold
 */
enum class LogLevel {
    TRACE = 0,    // Most detailed, lowest priority
    DEBUG = 1,    // Debugging information
    INFO = 2,     // General informational messages
    WARNING = 3,  // Warning conditions
    ERROR = 4,    // Error conditions
    FATAL = 5     // Severe errors, highest priority
};

#endif // LOG_LEVEL_H
