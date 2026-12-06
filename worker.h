#ifndef WORKER_H
#define WORKER_H

#include <string>
#include <iostream>

// Класс, описывающий работника СПбГУ
class WORKER {
private:
    std::string fullName;   // фамилия и инициалы
    std::string position;   // должность
    double salary;          // зарплата
    int hireYear;           // год поступления на работу

public:
    // Конструктор по умолчанию
    WORKER();

    // Конструкторы с параметрами
    WORKER(const std::string& fullName, const std::string& position,
           double salary, int hireYear);
    WORKER(const std::string& fullName, const std::string& position);

    // Деструктор
    ~WORKER();

    // Методы изменения полей
    void setFullName(const std::string& name);
    void setPosition(const std::string& pos);
    void setSalary(double s);
    void setHireYear(int year);

    // Методы отображения полей
    void show() const;
    std::string getFullName() const;
    std::string getPosition() const;
    double getSalary() const;
    int getHireYear() const;

    // Метод согласно заданию: стаж работы в организации на текущий год
    int getExperience(int currentYear) const;

    // Ввод данных с клавиатуры
    void input();
};

#endif // WORKER_H
