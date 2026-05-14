#include "data_processor.h"

ProcessResult process_line(const std::string& line)
{
    ProcessResult result;

    int max_size;
    std::string max_word;
    std::string word;
    std::istringstream is(line);

    int len = 0;
    max_size = 0;
    while (is >> word)
    {
        len += 1;
        if (max_size < word.size())
        {
            max_size = word.size();
            max_word = word;
        }
    }
    result.longest_word = max_word;
    result.word_count = len;

    result.char_count = size(line);

    return result;
}