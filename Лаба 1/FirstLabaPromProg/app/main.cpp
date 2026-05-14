#include "ui.h"
#include "logger.h"
#include <iostream>
#include <string>
#include <fstream>

using namespace std;

int main() 
{
    
    ofstream log_file = log_init("C:/Users/Jek/source/repos/FirstLabaPromProg/modules/logger/log.txt");
    
    std::string path;
    std::cout << "Enter the path to the text file: ";
    std::getline(std::cin, path);

    if (path.empty()) 
    {
        log_message(ERROR, "Путь не указан",log_file);
        return 1;
    }

    run_analysis(path,log_file);
    return 0;
}