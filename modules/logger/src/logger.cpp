#include "logger.h"
#include <iostream>
#include <fstream>
#include <ctime>
#include <sstream>
#define _CRT_SECURE_NO_WARNINGS

static std::ofstream log_file;
static bool use_file = false;
static std::string timestamp_format = "%Y-%m-%d %H:%M:%S";  // формат по умолчанию

void log_set_timestamp_format(const std::string& format) {
    if (!format.empty()) {
        timestamp_format = format;
    }
}

static std::string get_timestamp() {
    std::time_t now = std::time(nullptr);
    char buf[20];
    std::strftime(buf, sizeof(buf), timestamp_format.c_str(), std::localtime(&now));
    return buf;
}

static std::string level_to_string(LogLevel level) {
    switch (level) {
    case INFO:    return "INFO";
    case WARNING: return "WARNING";
    case ERROR:   return "ERROR";
    }
    return "UNKNOWN";
}

void log_init(const std::string& filename) {
    if (!filename.empty()) {
        log_file.open(filename, std::ios::app);
        if (log_file.is_open()) {
            use_file = true;
        }
    }
}

void log_message(LogLevel level, const std::string& message) {
    std::ostringstream formatted;
    formatted << "[" << get_timestamp() << "] "
        << "[" << level_to_string(level) << "] "
        << "| "  // разделитель перед сообщением
        << message;

    if (use_file && log_file.is_open()) {
        log_file << formatted.str() << std::endl;
    }
    else {
        std::cout << formatted.str() << std::endl;
    }
}