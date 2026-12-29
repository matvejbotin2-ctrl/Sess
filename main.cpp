#include <iostream> // Подключаем ввод-вывод (std::cin, std::cout)
#include <string> // Подключаем строки (std::string)
#include <unordered_set> // Подключаем контейнер-множество для быстрого хранения уникальных кодов
#include "meter_utils.hpp" // Подключаем наш модуль проверки кодов

int main() {
    int n = 0; // Переменная для количества команд

    // Считываем количество команд; если ввод некорректен или пуст, завершаем программу
    if (!(std::cin >> n)) {
        return 0;
    }

    // Создаем контейнер в памяти для хранения уникальных корректных кодов
    std::unordered_set<std::string> codes;

    // Запускаем цикл ровно n раз для обработки каждой команды
    for (int i = 0; i < n; ++i) {
        std::string command; // Сюда запишется команда ("add" или "get")
        std::string code; // Сюда запишется сам код прибора
        std::cin >> command >> code; // Считываем команду и код через пробел

        // Обработка команды добавления кода
        if (command == "add") {
            // Проверяем два условия:
            // 1) код корректный (isValidCode вернула true)
            // 2) такого кода еще нет в базе (поиск find дошел до пустого конца end)
            if (meterUtils::isValidCode(code) && codes.find(code) == codes.end()) {
                codes.insert(code); // Добавляем код в память
                std::cout << "OK\n"; // Выводим OK
            } else {
                std::cout << "FAIL\n"; // Если код неверный или уже есть в базе — выводим FAIL
            }
        } 
        // Обработка команды поиска кода
        else if (command == "get") {
            // Если поиск не дошел до конца (end), значит, код найден в памяти
            if (codes.find(code) != codes.end()) {
                std::cout << "FOUND\n";
            } else {
                std::cout << "NOT FOUND\n";
            }
        }
    }

    return 0; // Успешное завершение программы
}
