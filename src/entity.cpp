#include "entity.h"

// конструктор по умолчанию
Student::Student()
{
    name = "no name";
    age = 0;
    grade = 0.0;
    cout << "Default constructor called\n";
}

// с параметрами
Student::Student(string name, int age, float grade)
{
    this->name = name;
    this->age = age;
    this->grade = grade;
    cout << "Param constructor called\n";
}

// копирования
Student::Student(const Student &other)
{
    name = other.name;
    age = other.age;
    grade = other.grade;
    cout << "Copy constructor called\n";
}

// деструктор
Student::~Student()
{
    cout << "Destructor called for " << name << endl;
}

// геттеры
string Student::getName() const { return name; }
int Student::getAge() const { return age; }
float Student::getGrade() const { return grade; }

// сеттеры
void Student::setName(string name) { this->name = name; }
void Student::setAge(int age) { this->age = age; }
void Student::setGrade(float grade) { this->grade = grade; }

// вывод
void Student::print() const
{
    cout << "Name: " << name
         << ", Age: " << age
         << ", Grade: " << grade << endl;
}
