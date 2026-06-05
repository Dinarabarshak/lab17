#ifndef LIST_H
#define LIST_H

#include "entity.h"

class List
{
private:
    Student *data;
    int size;
    int capacity;

    void resize(); // увеличивает массив

public:
    List();
    ~List();

    void add(const Student &s);
    void remove(int index);
    Student get(int index) const;

    void print() const;

    // дополнительный метод
    Student findBest() const;
};

#endif
