#include "list.h"

int main()
{
    // создаём список
    List list;

    // создаём студентов
    Student s1("Ivan", 20, 85.5);
    Student s2("Petr", 21, 90.0);
    Student s3("Anna", 19, 88.2);

    // добавляем в список
    list.add(s1);
    list.add(s2);
    list.add(s3);

    // вывод
    cout << "Initial list:\n";
    list.print();

    // добавление нового
    Student s4("Oleg", 22, 91.5);
    list.add(s4);

    cout << "\nAfter adding:\n";
    list.print();

    // удаление (индекс 1)
    list.remove(1);

    cout << "\nAfter removing:\n";
    list.print();

    // поиск лучшего
    Student best = list.findBest();

    cout << "\nBest student:\n";
    best.print();

    return 0;
}
