#include "worker.h"
#include <limits>

// Конструктор по умолчанию
WORKER::WORKER()
    : fullName("Не указано"), position("Не указано"),
      salary(0.0), hireYear(0) {}

// Конструктор с параметрами (полный)
WORKER::WORKER(const std::string& name, const std::string& pos,
               double s, int year)
    : fullName(name), position(pos), salary(s), hireYear(year) {}

// Конструктор с частичными параметрами
WORKER::WORKER(const std::string& name, const std::string& pos)
    : fullName(name), position(pos), salary(0.0), hireYear(0) {}

// Деструктор
WORKER::~WORKER() {}

// Сеттеры
void WORKER::setFullName(const std::string& name) { fullName = name; }
void WORKER::setPosition(const std::string& pos)  { position = pos; }
void WORKER::setSalary(double s)                  { salary = s; }
void WORKER::setHireYear(int year)                { hireYear = year; }

// Геттеры
std::string WORKER::getFullName() const { return fullName; }
std::string WORKER::getPosition() const { return position; }
double WORKER::getSalary() const        { return salary; }
int WORKER::getHireYear() const         { return hireYear; }

// Отображение полей
void WORKER::show() const {
    std::cout << "ФИО: " << fullName
              << " | Должность: " << position
              << " | Зарплата: " << salary
              << " | Год поступления: " << hireYear << std::endl;
}

// Стаж работы (на текущий год)
int WORKER::getExperience(int currentYear) const {
    return currentYear - hireYear;
}

// Ввод с клавиатуры
void WORKER::input() {
    std::cout << "Введите фамилию и инициалы: ";
    std::getline(std::cin, fullName);

    std::cout << "Введите должность: ";
    std::getline(std::cin, position);

    std::cout << "Введите зарплату: ";
    while (!(std::cin >> salary)) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Ошибка! Введите число: ";
    }

    std::cout << "Введите год поступления на работу: ";
    while (!(std::cin >> hireYear)) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Ошибка! Введите целое число: ";
    }
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}
