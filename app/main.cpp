#include "ui.h"
#include "logger.h"
#include <iostream>
#include <string>

int main() {
    log_init();  // логирование в консоль

    // Демонстрация настройки формата времени
    std::cout << "Режим по умолчанию" << std::endl;
    log_message(INFO, "Запуск анализатора");

    std::cout << "\nИзменённый формат (только время)" << std::endl;
    log_set_timestamp_format("%H:%M:%S");
    log_message(INFO, "Формат времени изменён");

    std::cout << "\nВвод пути к файлу" << std::endl;
    // Возвращаем полный формат
    log_set_timestamp_format("%Y-%m-%d %H:%M:%S");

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