# 🪵 Modular Configurable Logging Framework in C++

<div align="center">

**A professional-grade, reusable logging library built with advanced OOP concepts**

[![C++](https://img.shields.io/badge/C%2B%2B-11-blue.svg)](https://isocpp.org/)
[![License](https://img.shields.io/badge/license-MIT-green.svg)](LICENSE)
[![Status](https://img.shields.io/badge/status-complete-success.svg)]()

Built with ❤️ using **Encapsulation • Inheritance • Polymorphism • Abstraction • Composition**

</div>

---

## 📋 Table of Contents

- [Overview](#-overview)
- [Features](#-features)
- [Architecture](#-architecture)
- [OOP Concepts](#-oop-concepts-demonstrated)
- [Quick Start](#-quick-start)
- [Installation](#-installation--build)
- [Usage Examples](#-usage-examples)
- [API Reference](#-api-reference)
- [Project Structure](#-project-structure)
- [Output Samples](#-output-samples)
- [Advanced Features](#-future-extensions)
- [Learning Outcomes](#-learning-outcomes)
- [Contributing](#-contributing)

---

## 🎯 Overview

This is **not just another application** — it's a **production-ready system component** that demonstrates professional C++ software design. The logging framework showcases mastery of object-oriented programming while providing a practical, reusable library that any C++ application can integrate.

### Why This Project Stands Out

✅ **Real-world engineering** - Solves an actual problem developers face  
✅ **System design thinking** - Layered architecture with clear separation of concerns  
✅ **Advanced OOP** - All major concepts implemented correctly  
✅ **Clean architecture** - Maintainable, extensible, testable  
✅ **Portfolio-worthy** - Demonstrates senior-level understanding  

---

## ✨ Features

| Feature | Description |
|---------|-------------|
| 🎚️ **6 Log Levels** | TRACE, DEBUG, INFO, WARNING, ERROR, FATAL |
| 📤 **Multiple Outputs** | Console + File simultaneously |
| ⏰ **Timestamps** | Automatic YYYY-MM-DD HH:MM:SS formatting |
| 🔧 **Configurable** | Adjustable log level thresholds |
| 🧩 **Modular** | Clean separation of concerns |
| ♻️ **Reusable** | Plug-and-play integration |
| 🎭 **Extensible** | Easy to add new formatters/handlers |

---

## 🏗️ Architecture

### Layered Design

```
┌─────────────────────────────────────┐
│     Application Code (Your App)     │
└──────────────┬──────────────────────┘
               │ uses
               ↓
┌─────────────────────────────────────┐
│    Logger (Core Coordinator)        │  ← Composition
└──────────────┬──────────────────────┘
               │ delegates to
       ┌───────┴────────┐
       ↓                ↓
┌─────────────┐  ┌──────────────┐
│  Formatter  │  │ Log Handlers │  ← Polymorphism
│ (Strategy)  │  │   (Outputs)  │
└─────────────┘  └──────┬───────┘
                        │
           ┌────────────┴────────────┐
           ↓                         ↓
    ┌─────────────┐          ┌─────────────┐
    │   Console   │          │    File     │
    │   Handler   │          │   Handler   │
    └─────────────┘          └─────────────┘
```

### Design Patterns Used

- **Strategy Pattern** - Swappable formatters
- **Composition** - Logger contains handlers and formatter
- **Factory Method** - Convenient logger creation
- **Template Method** - Base handler pattern

---

## 🔐 OOP Concepts Demonstrated

### 1. Encapsulation 🔒
```cpp
// Internal state hidden from external access
class FileHandler {
private:
    std::ofstream file;      // Hidden implementation
    std::string filename;
    
public:
    void write(const std::string& message);  // Controlled interface
};
```

### 2. Inheritance 🧬
```cpp
class LogHandler {              // Base class
    virtual void write(...) = 0;
};

class ConsoleHandler : public LogHandler { };  // Derived
class FileHandler : public LogHandler { };     // Derived
```

### 3. Polymorphism 🎭
```cpp
LogHandler* handler1 = new ConsoleHandler();
LogHandler* handler2 = new FileHandler("app.log");

handler1->write(msg);  // Calls ConsoleHandler::write()
handler2->write(msg);  // Calls FileHandler::write()
```

### 4. Abstraction 🧱
```cpp
// Pure virtual base class - cannot instantiate
class Formatter {
    virtual std::string format(const LogRecord&) const = 0;
};
```

### 5. Composition 🧩
```cpp
class Logger {
    std::vector<LogHandler*> handlers;  // Contains handlers
    Formatter* formatter;                // Contains formatter
};
```

---

## 🚀 Quick Start

### Minimal Example (30 seconds)

```cpp
#include "Logger.h"
#include "SimpleFormatter.h"
#include "ConsoleHandler.h"
#include "FileHandler.h"

int main() {
    SimpleFormatter formatter;
    Logger logger(LogLevel::INFO, &formatter);
    
    ConsoleHandler console;
    FileHandler file("logs/app.log");
    
    logger.addHandler(&console);
    logger.addHandler(&file);
    
    logger.info("Application started!");
    logger.error("Something went wrong");
    
    return 0;
}
```

**Output:**
```
[2026-03-23 19:52:07] [INFO] Application started!
[2026-03-23 19:52:08] [ERROR] Something went wrong
```

---

## 📦 Installation & Build

### Prerequisites

- C++11 compatible compiler (GCC, Clang, MSVC)
- Standard C++ library

### Windows (MinGW)

```bash
g++ -std=c++11 -I include main.cpp src/*.cpp -o logging_demo.exe
```

### Linux / macOS

```bash
g++ -std=c++11 -I include main.cpp src/*.cpp -o logging_demo
chmod +x logging_demo
./logging_demo
```

### Visual Studio (MSVC)

```bash
cl /EHsc /std:c++11 /I include main.cpp src/*.cpp
```

### Build All Files Separately

```bash
# Compile each source file
g++ -std=c++11 -c -I include src/LogRecord.cpp
g++ -std=c++11 -c -I include src/SimpleFormatter.cpp
g++ -std=c++11 -c -I include src/ConsoleHandler.cpp
g++ -std=c++11 -c -I include src/FileHandler.cpp
g++ -std=c++11 -c -I include src/Logger.cpp

# Link everything together
g++ *.o main.cpp -o logging_demo
```

---

## 💡 Usage Examples

### Example 1: Basic Console Logging

```cpp
Logger logger(LogLevel::DEBUG, &SimpleFormatter());
ConsoleHandler console;
logger.addHandler(&console);

logger.debug("Debugging value: x = 42");
logger.info("Process completed");
```

### Example 2: File Logging Only

```cpp
Logger logger(LogLevel::WARNING, &SimpleFormatter());
FileHandler file("errors.log");
logger.addHandler(&file);

logger.info("This won't be logged (below threshold)");
logger.error("Critical error occurred!");  // ✓ Logged
```

### Example 3: Multiple Outputs

```cpp
Logger logger(LogLevel::INFO, &SimpleFormatter());

ConsoleHandler console;
FileHandler infoFile("info.log");
FileHandler errorFile("errors.log");

logger.addHandler(&console);
logger.addHandler(&infoFile);
logger.addHandler(&errorFile);

logger.info("Goes to all 3 outputs");
```

### Example 4: Custom Log Level Filtering

```cpp
// Only log errors and fatal messages
Logger logger(LogLevel::ERROR, &SimpleFormatter());

logger.warning("Won't appear");  // Filtered out
logger.error("Will appear ✓");    // Logged
logger.fatal("Will appear ✓");    // Logged
```

### Example 5: Different Formatters (Future Extension)

```cpp
// You can create custom formatters
class JSONFormatter : public Formatter {
    std::string format(const LogRecord& r) const override {
        return "{\"level\":\"" + levelToString(r.getLevel()) 
               + "\",\"msg\":\"" + r.getMessage() + "\"}";
    }
};
```

---

## 📚 API Reference

### LogLevel Enum

```cpp
enum class LogLevel {
    TRACE = 0,    // Most detailed debugging
    DEBUG = 1,    // Development information
    INFO = 2,     // General messages
    WARNING = 3,  // Non-critical issues
    ERROR = 4,    // Critical problems
    FATAL = 5     // Application-crashing errors
};
```

### Logger Class

```cpp
class Logger {
public:
    // Constructor
    Logger(LogLevel level, Formatter* fmt);
    
    // Add output destination
    void addHandler(LogHandler* handler);
    
    // Generic logging method
    void log(LogLevel level, const std::string& message);
    
    // Convenience methods
    void trace(const std::string& msg);
    void debug(const std::string& msg);
    void info(const std::string& msg);
    void warning(const std::string& msg);
    void error(const std::string& msg);
    void fatal(const std::string& msg);
};
```

### LogRecord Class

```cpp
class LogRecord {
public:
    LogRecord(LogLevel lvl, const std::string& msg);
    
    LogLevel getLevel() const;
    std::string getMessage() const;
    std::string getTimestamp() const;
};
```

### Formatter Interface

```cpp
class Formatter {
public:
    virtual std::string format(const LogRecord& record) const = 0;
    virtual ~Formatter();
};
```

### LogHandler Interface

```cpp
class LogHandler {
public:
    virtual void write(const std::string& message) = 0;
    virtual ~LogHandler();
};

// Concrete Implementations
class ConsoleHandler : public LogHandler { };
class FileHandler : public LogHandler {
    FileHandler(const std::string& filename);
    ~FileHandler();
};
```

---

## 📁 Project Structure

```
LoggingSystem/
│
├── 📂 include/                    # Public API headers
│   ├── LogLevel.h                # Log severity enumeration
│   ├── LogRecord.h               # Log event data structure
│   ├── Formatter.h               # Abstract formatter interface
│   ├── SimpleFormatter.h         # Default formatter implementation
│   ├── LogHandler.h              # Abstract handler interface
│   ├── ConsoleHandler.h          # Console output implementation
│   ├── FileHandler.h             # File output implementation
│   └── Logger.h                  # Main logger coordinator
│
├── 📂 src/                        # Implementation files
│   ├── LogRecord.cpp             # Timestamp generation, data access
│   ├── SimpleFormatter.cpp       # Format: [TIME] [LEVEL] MSG
│   ├── ConsoleHandler.cpp        # Output to stdout
│   ├── FileHandler.cpp           # Append to file
│   └── Logger.cpp                # Core logging logic
│
├── 📂 logs/                       # Runtime output directory
│   └── app.log                   # Generated log file
│
├── main.cpp                       # Demo application
├── logging_demo.exe              # Compiled executable (Windows)
└── README.md                      # This documentation
```

---

## 📊 Output Samples

### Console Output

```
=== Configurable Logging System Demo ===

--- Testing Different Log Levels ---
[2026-03-23 19:52:07] [INFO] Application started successfully
[2026-03-23 19:52:07] [WARNING] This is a warning message
[2026-03-23 19:52:07] [ERROR] An error occurred during processing
[2026-03-23 19:52:07] [FATAL] Critical system failure

--- Testing Log Level Filtering ---
(DEBUG message should be filtered out)

--- Testing with Lower Threshold (TRACE) ---
[2026-03-23 19:52:07] [TRACE] Trace level message - most detailed
[2026-03-23 19:52:07] [DEBUG] Debug level message - debugging info
[2026-03-23 19:52:07] [INFO] Info level message - general information
[2026-03-23 19:52:07] [WARNING] Warning level message - caution advised
[2026-03-23 19:52:07] [ERROR] Error level message - something went wrong
[2026-03-23 19:52:07] [FATAL] Fatal level message - critical failure

=== Demo Complete ===
Check 'logs/app.log' for file output!
```

### File Output (logs/app.log)

```
[2026-03-23 19:52:07] [INFO] Application started successfully
[2026-03-23 19:52:07] [WARNING] This is a warning message
[2026-03-23 19:52:07] [ERROR] An error occurred during processing
[2026-03-23 19:52:07] [FATAL] Critical system failure
```

---

## 🔮 Future Extensions

Ready to take this to the next level? Here are advanced features you can add:

### 1. Thread Safety 🔒
```cpp
#include <mutex>

class Logger {
    std::mutex mtx;
    
    void log(LogLevel level, const std::string& message) {
        std::lock_guard<std::mutex> lock(mtx);
        // ... thread-safe logging
    }
};
```

### 2. Singleton Pattern
```cpp
class Logger {
    static Logger& getInstance() {
        static Logger instance;
        return instance;
    }
};
```

### 3. Configuration File
```ini
# config.ini
log_level=INFO
output=file,path=logs/app.log
output=console
format=simple
```

### 4. Log Rotation
```cpp
class RotatingFileHandler : public FileHandler {
    void checkRotation();
    void rotateFile();
};
```

### 5. Async Logging
```cpp
class AsyncLogger {
    std::queue<LogRecord> queue;
    std::thread workerThread;
    
    void worker() {
        while(running) {
            // Process queue asynchronously
        }
    }
};
```

### 6. Color-Coded Console Output
```cpp
class ColorConsoleHandler : public ConsoleHandler {
    void write(const std::string& msg) override {
        // Set color based on level
        // ERROR = Red, WARNING = Yellow, INFO = Green
    }
};
```

---

## 🎓 Learning Outcomes

By studying this project, you'll master:

### Technical Skills
- ✅ **Modern C++ syntax** (C++11 features)
- ✅ **Header/source organization**
- ✅ **Pure virtual functions** and abstract classes
- ✅ **Virtual destructors** and RAII
- ✅ **Enum classes** vs traditional enums
- ✅ **File I/O operations**
- ✅ **Time/date handling**
- ✅ **STL containers** (std::vector)
- ✅ **Smart pointer patterns** (ownership model)

### Software Design
- ✅ **Layered architecture**
- ✅ **Separation of concerns**
- ✅ **Interface-based design**
- ✅ **Composition over inheritance**
- ✅ **Strategy pattern** implementation
- ✅ **Dependency management**
- ✅ **API design principles**

### Professional Practices
- ✅ **Documentation** standards
- ✅ **Code organization**
- ✅ **Build systems** understanding
- ✅ **Testing methodology**
- ✅ **Version control** readiness

---

## 🤝 Contributing

This is a learning project showcasing advanced C++ and OOP concepts. Feel free to:

1. Fork the repository
2. Add new formatters (JSON, XML, CSV)
3. Implement advanced features (threading, rotation)
4. Improve documentation
5. Create unit tests

---

## 📝 License

Free to use for educational purposes, portfolio projects, and personal learning. Build something amazing! 🚀

---

## 👨‍💻 About This Project

**Project Type:** Reusable C++ Library / System Component  
**Skill Level:** Intermediate to Advanced  
**Time to Build:** ~2-3 hours (implementation + testing)  
**Lines of Code:** ~400 (excluding comments)  
**Files Created:** 13 (8 headers + 5 implementations)  

**Key Takeaway:** This project demonstrates that you understand how to design **production-quality C++ code** using proper OOP principles — exactly what employers look for!

---

<div align="center">

### 🌟 Ready to integrate professional logging into your C++ projects?

**Run the demo → See it work → Use it in your applications!**

```bash
g++ -std=c++11 -I include main.cpp src/*.cpp -o logging_demo
./logging_demo
```

**Built with ❤️ and solid OOP principles**

</div>

