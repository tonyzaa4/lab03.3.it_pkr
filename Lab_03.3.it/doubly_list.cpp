#include "doubly_list.h"

using namespace std;

void enqueue(Elem*& first, Elem*& last, Info value) {
    Elem* tmp = new Elem;
    tmp->info = value;
    tmp->next = NULL;
    if (last != NULL)
        last->next = tmp;
    tmp->prev = last;
    last = tmp;
    if (first == NULL)
        first = tmp;
}

void printList(Elem* first) {
    Elem* current = first;
    while (current != NULL) {
        cout << current->info << " ";
        current = current->next;
    }
    cout << endl;
}

int countOddElements(Elem* first) {
    int count = 0;
    Elem* current = first;
    while (current != NULL) {
        // Перевірка на непарність (працює і для від'ємних чисел)
        if (current->info % 2 != 0) {
            count++;
        }
        current = current->next;
    }
    return count;
}

void deleteList(Elem*& first, Elem*& last) {
    Elem* tmp;
    while (first != NULL) {
        tmp = first;
        first = first->next;
        delete tmp;
    }
    last = NULL;
}