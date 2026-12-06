#include "worker.h"
#include <iostream>
#include <list>
#include <ctime>

int main() {
    // Текущий год (для расчёта стажа)
    std::time_t t = std::time(nullptr);
    int currentYear = 1900 + std::localtime(&t)->tm_year;

    std::list<WORKER> workers; // стандартный список List
    int n = 0;

    std::cout << "=== Учёт работников СПбГУ ===" << std::endl;
    std::cout << "Сколько работников ввести? ";
    while (!(std::cin >> n) || n <= 0) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Ошибка! Введите положительное число: ";
    }
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    // Ввод данных с клавиатуры
    for (int i = 0; i < n; ++i) {
        std::cout << "\n--- Работник " << i + 1 << " ---" << std::endl;
        WORKER w;
        w.input();
        workers.push_back(w);
    }

    // Вывод всех работников
    std::cout << "\n=== Список работников ===" << std::endl;
    for (const auto& w : workers) {
        w.show();
    }

    // Запрос порогового стажа
    int threshold;
    std::cout << "\nВведите стаж (в годах), выше которого вывести работников: ";
    while (!(std::cin >> threshold)) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Ошибка! Введите целое число: ";
    }

    // Поиск работников с подходящим стажем
    std::cout << "\n=== Работники со стажем более " << threshold
              << " лет ===" << std::endl;
    bool found = false;
    for (const auto& w : workers) {
        if (w.getExperience(currentYear) > threshold) {
            std::cout << w.getFullName() << " (стаж: "
                      << w.getExperience(currentYear) << " лет)" << std::endl;
            found = true;
        }
    }

    // Сообщение, если таких нет
    if (!found) {
        std::cout << "Работников с таким стажем не найдено." << std::endl;
    }

    return 0;
}
