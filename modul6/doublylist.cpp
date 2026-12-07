#include "doublylist.h"
#include <iostream>

using namespace std;

void createList(List &L){
    L.first = nullptr;
    L.last = nullptr;
}

address alokasi(infotype x){
    address a = new ElmList;
    a->info = x;
    a->next = nullptr;
    a->prev = nullptr;
    return a;
}

void dealokasi(address &P){
    delete P;
    P = nullptr;
}

void printInfo(List &L){
    if(L.first == nullptr){
        cout << "List kosong";
    } else {
        address p = L.first;
        while(p != nullptr){
            cout << "No polisi : " << p->info.nopol << endl;
            cout << "Warna : " << p->info.warna << endl;
            cout << "Tahun : " << p->info.thnBuat << endl;
            p = p->next;
        }
    }
}

void insertLast(List &L, address P){
    if(L.first == nullptr){
        L.first = P;
        L.last = P;
    } else {
        P->prev = L.last;
        L.last->next = P;
        L.last = P;
    }
}

address findElm(List &L, infotype x){
    address e = L.first;
    while( e != nullptr ){
        if(e->info.nopol ==  x.nopol){
            return e;
        }
        e = e->next;
    }
    return nullptr;
}

void deleteFirst(List &L, address &P){
    P = nullptr;
    if(L.first != nullptr){
        P = L.first;
        if(L.first == L.last){
            L.first = nullptr;
            L.last = nullptr;
        } else {
            L.first = P->next;
            L.first->prev = nullptr;
        }
        P->next = nullptr;
        P->prev = nullptr;
    }
}


void deleteLast(List &L, address &P){
    P = nullptr;
    if(L.first != nullptr){
        P = L.first;
        if(L.first == L.last){
            L.first = nullptr;
            L.last = nullptr;
        } else {
            L.last = P->next;
            L.last->next = nullptr;
        }
        P->next = nullptr;
        P->prev = nullptr;
    }
}

void deleteAfter(address Prec,address &P){
    P = nullptr;
    if(Prec != nullptr && Prec->next != nullptr){
        P = Prec->next;
        Prec->next = P->next;
        if(P->next != nullptr){
            P->next->prev = Prec;
        }
        P->next = nullptr;
        P->prev = nullptr;
    }
}
