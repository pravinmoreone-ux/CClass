//
// Created by PravinMore on 23/11/2025.
//

#include <iostream>

class Log1 {

public:
    const int LogLevelError = 0;
    const int LogLevelWarning = 1;
    const int LogLevelInfo = 2;

private:
    int m_logLevel = LogLevelInfo;

public:
    void SetLevel(int level) {
        m_logLevel = level;
    }

    void Error(const char* message) {
        if (m_logLevel >= LogLevelError) {
            std::cout <<"{Error}" <<message << std::endl;
        }
    }

    void Info(const char* message) {
        if (m_logLevel >= LogLevelInfo) {
            std::cout <<"{Info}" <<message << std::endl;
        }
    }

    void Warn(const char* message) {
        if (m_logLevel >= LogLevelWarning) {
            std::cout <<"{Warining}" <<message << std::endl;
        }
    }
};

int main() {
    Log1 log;
    log.SetLevel(log.LogLevelInfo);
    log.Warn("Hello Warn");
    log.Info("Hello Info");
    log.Error("Hello Error");
    std::cin.get();
}