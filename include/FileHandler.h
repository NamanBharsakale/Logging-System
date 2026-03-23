#ifndef FILE_HANDLER_H
#define FILE_HANDLER_H

#include "LogHandler.h"
#include <string>
#include <fstream>

/**
 * @class FileHandler
 * @brief Writes log messages to a file
 * 
 * Demonstrates INHERITANCE (extends LogHandler)
 * Demonstrates POLYMORPHISM (overrides write() method)
 * Demonstrates ENCAPSULATION (file stream handling is private)
 * Demonstrates FILE HANDLING (file operations: open, append, write, close)
 */
class FileHandler : public LogHandler {
private:
    std::ofstream file;  // Encapsulated file stream
    std::string filename; // Store filename for potential reopening

public:
    /**
     * @brief Construct a new File Handler
     * @param filename Path to the log file
     * Opens file in append mode to preserve existing logs
     */
    FileHandler(const std::string& filename);
    
    /**
     * @brief Destructor - ensures file is properly closed
     */
    ~FileHandler();
    
    /**
     * @brief Write log message to file with newline
     * @param message The formatted log message to write
     */
    void write(const std::string& message) override;
};

#endif // FILE_HANDLER_H
