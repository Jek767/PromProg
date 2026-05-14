#include "logger.h"
#include <iostream>
#include <chrono>
#include <sstream>
#include <iomanip>

using namespace std;

ofstream log_init(const std::string& filename)
{
    if (filename.empty())
        std::cerr << "File name is empty" << std::endl;
    else
    {
        std::ofstream logfile;
        logfile.open(filename, ios::app);
        return logfile;
    }

    // TODO: если filename не пуст, открыть файл для записи
    // иначе настроить вывод в консоль
}

void log_message(LogLevel level, const std::string& message, ofstream& logfile)
{
    auto now = std::chrono::system_clock::now();
    time_t time = std::chrono::system_clock::to_time_t(now);

#pragma warning(suppress : 4996)
    std::tm tm = *std::localtime(&time);
    std::stringstream str;

    str << std::put_time(&tm, "%Y-%m-%d %H:%M:%S");
    std::string NowTime = str.str();

    switch (level)
    {
    case 0:
        logfile << "INFO:" << message << "\t" << NowTime << endl;
        cerr << "INFO:" << message << "\t" << NowTime << endl;
        break;
    case 1:
        logfile << "WARNING:" << message << "\t" << NowTime << endl;
        cerr << "WARNING:" << message << "\t" << NowTime << endl;
        break;
    case 2:
        logfile << "ERROR:" << message << "\t" << NowTime << endl;
        cerr << "ERROR:" << message << "\t" << NowTime << endl;
        break;

        logfile.close();
    }
    // TODO: сформировать строку с временной меткой и уровнем,
    // записать в файл или в консоль
}
void log_message(LogLevel level, const std::string& message)
{
    auto now = std::chrono::system_clock::now();
    time_t time = std::chrono::system_clock::to_time_t(now);

#pragma warning(suppress : 4996)
    std::tm tm = *std::localtime(&time);
    std::stringstream str;

    str << std::put_time(&tm, "%Y-%m-%d %H:%M:%S");
    std::string NowTime = str.str();

    switch (level)
    {
    case 0:

        cout << "INFO:" << message << "\t" << NowTime << endl;
        break;
    case 1:
        cout << "WARNING:" << message << "\t" << NowTime << endl;
        break;
    case 2:
        cout << "ERROR:" << message << "\t" << NowTime << endl;
        break;

    }
}