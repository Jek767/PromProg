#include "ui.h"
#include "data_processor.h"
#include "logger.h"
#include <fstream>
#include <iostream>

void run_analysis(const std::string& filepath, std::ofstream& LogFile)
{
    std::ifstream file(filepath);

    if (!file.is_open())
    {
        log_message(ERROR, "Файл не найден", LogFile);
        std::cerr << "Файл не открыт" << std::endl;
    }

    ProcessResult result;

    std::string s;
    while (std::getline(file, s))
    {
        result = process_line(s);

        std::string report = "В строке " + std::to_string(result.word_count) + " слов, " + std::to_string(result.char_count) + " символов" + " cамое длинное слово в строке: " + result.longest_word;

        log_message(INFO, report, LogFile);

        s = "";
    }

    file.close();
    // TODO: открыть файл, построчно читать,
    // вызывать process_line, логировать результаты
}