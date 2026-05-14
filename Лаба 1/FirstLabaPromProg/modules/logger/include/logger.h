#pragma once

#include <string>
#include <fstream>

enum LogLevel {
    INFO,
    WARNING,
    ERROR
};

// Инициализация системы логирования
// filename – если пустая строка, вывод в консоль
std::ofstream log_init(const std::string& filename = "");

// Запись сообщения с указанным уровнем
void log_message(LogLevel level, const std::string& message, std::ofstream& logfile);
void log_message(LogLevel level, const std::string& message);