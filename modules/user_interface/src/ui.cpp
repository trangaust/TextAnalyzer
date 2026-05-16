#include "ui.h"
#include "data_processor.h"
#include "logger.h"
#include <fstream>
#include <sstream>

void run_analysis(const std::string& filepath) {
    std::ifstream file(filepath);
    if (!file.is_open()) {
        log_message(ERROR, "Не удалось открыть файл: " + filepath);
        return;
    }

    std::string line;
    int line_number = 0;
    while (std::getline(file, line)) {
        line_number++;
        ProcessResult res = process_line(line);
        std::ostringstream msg;
        msg << "Строка " << line_number
            << ": слов " << res.word_count
            << ", символов " << res.char_count
            << ", самое длинное слово \"" << res.longest_word << "\"";
        log_message(INFO, msg.str());
    }
}