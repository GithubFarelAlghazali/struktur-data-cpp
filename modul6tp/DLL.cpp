#include "DLL.h"
#include <iostream>

using namespace std;

void createList(List &L){
    L.first = nullptr;
    L.last = nullptr;
}

bool isEmpty(List &L){
    if(L.first == nullptr ){
        return true;
    }
    return false;
}

address allocate(infotype x){
    address a = new elmlist;
    a->info = x;
    a->next = nullptr;
    a->prev = nullptr;
    return a;
}

void printInfo(List &L){
    if(isEmpty(L)){
        cout << "List masih kosong" << endl;
    } else {
        cout << "daftar elemen dalam list : ";
        address a = L.first;
        while(a != nullptr){
            cout << a->info;
            if(a->next != nullptr){
                cout << ", ";
            }
            a = a->next;
        }
    }
}

void insertFirst(List &L, address p){
    if(isEmpty(L)){
        L.first = p;
        L.last = p;
    } else {
        p->next = L.first;
        L.first->prev = p;
        L.first = p;
    }
}

void insertLast(List &L, address p){
    if (isEmpty(L)){
        L.first = p;
        L.last = p;
    } else {
        p->prev = L.last;
        L.last->next = p;
        L.last = p;
    }
}

void deleteFirst(List &L, address &p){
    if(isEmpty(L)){
        p = nullptr;
    } else if(L.first == L.last) {
        p = L.first;
        L.first = nullptr;
        L.last = nullptr;
    } else {
        p = L.first;
        L.first = L.first->next;
        L.first->prev = nullptr;
        p->next = nullptr;
    }
}

void deleteLast(List &L, address &p){
    if(isEmpty(L)){
        p = nullptr;
    } else if(L.first == L.last) {
        p = L.first;
        L.first = nullptr;
        L.last = nullptr;
    } else {
        p = L.last;
        L.last = L.last->prev;
        L.last->next = nullptr;
        p->prev = nullptr;
    }
}

void printInfoFrontToBack(List &L){
    cout << "daftar elemen dari depan ke belakang: ";
    address a = L.first;
    while(a != nullptr){
        cout << a->info;
        if(a->next != nullptr){
            cout << ", ";
        } else {
            cout << endl;
        }
        a = a->next;
    }
}

void printInfoBackToFront(List &L){
    cout << "daftar elemen dari belakang ke depan: ";
    address a = L.last;
    while(a != nullptr){
        cout << a->info;
        if(a->prev != nullptr){
            cout << ", ";
        } else {
            cout << endl;
        }
        a = a->prev;
    }
}
