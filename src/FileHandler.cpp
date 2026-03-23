#include "FileHandler.h"

FileHandler::FileHandler(const std::string& filename) : filename(filename) {
    // Open file in append mode to preserve existing logs
    // ios::app ensures all writes go to the end of the file
    file.open(filename, std::ios::app);
    
    // Optional: Check if file opened successfully
    if (!file.is_open()) {
        throw std::runtime_error("Failed to open log file: " + filename);
    }
}

FileHandler::~FileHandler() {
    // Ensure file is properly closed when handler is destroyed
    if (file.is_open()) {
        file.close();
    }
}

void FileHandler::write(const std::string& message) {
    if (file.is_open()) {
        // Write message with newline to file
        file << message << std::endl;
        
        // Flush buffer to ensure immediate write to disk
        file.flush();
    }
}
