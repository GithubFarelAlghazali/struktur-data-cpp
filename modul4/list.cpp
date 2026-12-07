#include <iostream>
#include "list.h"

using namespace std;

void kreateList(List &L){
    L.first = nullptr;
}

address allokate(infotype x){
    address p = new elmlist;
    p->info = x;
    p->next = nullptr;
    return p;
}

void insertfirst(List &L, address p){
    p->next = L.first;
    L.first = p;
}

void printInf(List &L){
    address p = L.first;

    while(p){
        cout << p->info << ", ";
        p = p->next;
    }
    cout << endl;
}
