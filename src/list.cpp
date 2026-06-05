#include "list.h"
#include <iostream>

using namespace std;

// конструктор
List::List()
{
    size = 0;
    capacity = 2;
    data = new Student[capacity];
    cout << "List constructor\n";
}

// деструктор
List::~List()
{
    delete[] data;
    cout << "List destructor\n";
}

// увеличение массива
void List::resize()
{
    capacity *= 2;
    Student *newData = new Student[capacity];

    for (int i = 0; i < size; i++)
    {
        newData[i] = data[i];
    }

    delete[] data;
    data = newData;
}

// добавление
void List::add(const Student &s)
{
    if (size >= capacity)
    {
        resize();
    }

    data[size] = s;
    size++;
}

// удаление
void List::remove(int index)
{
    if (index < 0 || index >= size)
        return;

    for (int i = index; i < size - 1; i++)
    {
        data[i] = data[i + 1];
    }

    size--;
}

// получение по индексу
Student List::get(int index) const
{
    return data[index];
}

// вывод
void List::print() const
{
    for (int i = 0; i < size; i++)
    {
        data[i].print();
    }
}

// поиск лучшего студента
Student List::findBest() const
{
    if (size == 0)
        return Student();

    Student best = data[0];

    for (int i = 1; i < size; i++)
    {
        if (data[i].getGrade() > best.getGrade())
        {
            best = data[i];
        }
    }

    return best;
}

