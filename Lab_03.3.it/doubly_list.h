#ifndef DOUBLY_LIST_H
#define DOUBLY_LIST_H

#include <iostream>

typedef int Info;

struct Elem {
    Elem* next;
    Elem* prev;
    Info info;
};

void enqueue(Elem*& first, Elem*& last, Info value);
void printList(Elem* first);
int countOddElements(Elem* first);
void deleteList(Elem*& first, Elem*& last);

#endif