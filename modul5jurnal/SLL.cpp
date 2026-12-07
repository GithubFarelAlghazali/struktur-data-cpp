#include <iostream>
#include "SLL.h"
using namespace std;

void createList(List &L){
    L.first = nullptr;
}

bool isEmpty(List &L){
    return L.first == nullptr;
}

address allocate(infotype x){
    address q = new elmlist;
    q->info = x;
    q->next = nullptr;
    return q;
}

void insertLast(List &L, address p){
    if(isEmpty(L)){
        L.first = p;
    } else {
        address a = L.first;
        while(a->next != nullptr){
            a = a->next;
        }
        a->next = p;
    }
}

void deleteFirst(List &L, address &p){
    p = nullptr;
    if(!isEmpty(L)){
        p = L.first;
        L.first = p->next;
        p->next = nullptr;
    }
}

void deleteLast(List &L, address &p){
    p = nullptr;
    if(isEmpty(L)){
        return;
    }
    if(L.first->next == nullptr){
        p = L.first;
        L.first = nullptr;
    } else {
        address n = L.first;
        while(n->next->next != nullptr){
            n = n->next;
        }
        p = n->next;
        n->next = nullptr;
    }
}

void deleteAfter(List &L, address prec, address &p){
    p = nullptr;
    if(prec != nullptr && prec->next != nullptr){
        p = prec->next;
        prec->next = p->next;
        p->next = nullptr;
    }
}

void selectionSort(List &L){
    if(!isEmpty(L)){
        infotype x;
        address minimum, temp;
        address p = L.first;
        while (p != nullptr){
            minimum = p;
            temp = p;
            while (temp != nullptr){
                if(temp->info < minimum->info){
                    minimum = temp;
                }
                temp = temp->next;
            }
        x = p->info;
        p->info = minimum->info;
        minimum->info = x;
        p = p->next;
        }
    }
}

void addNewElementList(List &L, int n){
    infotype x;

    for(int i = 1; i <= n; i++){
        cout << "Masukkan nilai elemen baru : ";
        cin >> x;
        address p = allocate(x);
        insertLast(L, p);
    }
}

void printInfo(List &L){
    address p = L.first;
    while (p != nullptr){
        cout << p->info;
        if(p->next != nullptr){
            cout << ", ";
        }
        p = p->next;
    }
}
