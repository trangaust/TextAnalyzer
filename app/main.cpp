#include "ui.h"
#include "logger.h"
#include <iostream>
#include <string>

int main() {
    log_init();  // логирование в консоль
    
    std::string path;
    std::cout << "Введите путь к текстовому файлу: ";
    std::getline(std::cin, path);

    if (path.empty()) {
        log_message(ERROR, "Путь не указан");
        return 1;
    }

    run_analysis(path);
    return 0;
}