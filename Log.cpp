//
// Created by PravinMore on 22/11/2025.
//
#include <iostream>
using namespace std;

class Log
{
public
    :
     const int LogLevelError = 0;
     const int LogLevelWarning = 1;
         const int LogLevelInfo = 2;

private:
    int m_LogLevel= LogLevelInfo;
public:
    void SetLevel(int level) {
        m_LogLevel = level;
    }

    void Error(const char* message) {
        if (m_LogLevel >= LogLevelError)
            std::cout << "Error: " << message << std::endl;
    }

    void Info(const char* message) {
        if (m_LogLevel >= LogLevelInfo)
            std::cout << "Info: " << message << std::endl;
    }

    void Warn(const char* message) {
        if (m_LogLevel >= LogLevelWarning)
            std::cout << "Warning: " << message << std::endl;
    }
};

int main() {
    Log log;
    log.SetLevel(Log::LogLevelError);
    log.Warn("Hello World! ");
    log.Info("Hello World! ");
    log.Error("Hello World! ");
    //cout << "Hello World!";
}

