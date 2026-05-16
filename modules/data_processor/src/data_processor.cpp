#include "data_processor.h"
#include <sstream>

ProcessResult process_line(const std::string& line) {
    ProcessResult result{ 0, 0, "" };
    result.char_count = static_cast<int>(line.length());

    std::istringstream stream(line);
    std::string word;
    while (stream >> word) {
        result.word_count++;
        if (word.length() > result.longest_word.length()) {
            result.longest_word = word;
        }
    }
    return result;
}