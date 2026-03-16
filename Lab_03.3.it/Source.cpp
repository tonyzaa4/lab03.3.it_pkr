#include <iostream>
#include "doubly_list.h"
#include <Windows.h>
#include <locale.h>


using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Elem* first = NULL;
    Elem* last = NULL;

    enqueue(first, last, 4);
    enqueue(first, last, 7);  
    enqueue(first, last, -3);  
    enqueue(first, last, 10);
    enqueue(first, last, 15); 

    cout << "Сформований двонаправлений список: ";
    printList(first);

    int oddCount = countOddElements(first);
    cout << "Кількість елементів з непарними значеннями: " << oddCount << endl;

    deleteList(first, last);

    return 0;
}