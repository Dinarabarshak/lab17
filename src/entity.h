#ifndef ENTITY_H
#define ENTITY_H

#include <iostream>
#include <string>

using namespace std;

class Student
{
private:
    string name;
    int age;
    float grade;

public:
    // конструктор по умолчанию
    Student();

    // конструктор с аргументами
    Student(string name, int age, float grade);

    // конструктор копирования
    Student(const Student &other);

    // деструктор
    ~Student();

    // геттеры
    string getName() const;
    int getAge() const;
    float getGrade() const;

    // сеттеры
    void setName(string name);
    void setAge(int age);
    void setGrade(float grade);

    // вывод
    void print() const;
};

#endif

