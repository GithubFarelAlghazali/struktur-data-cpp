#include "SLL.h"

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

void insertFirst(List &L, address p){
    p->next = L.first;
    L.first = p;
}

void insertLast(List &L, address p){
    if(isEmpty(L)){
        L.first = p;
    } else {
        address n = L.first;
        while(n->next != nullptr){
            n = n->next;
        }
        n->next = p;
    }
}

void insertAfter(List &L, address prec, address p){
    if(prec != nullptr){
        p->next = prec->next;
        prec->next = p;
    }
}

void deleteFirst(List &L, address p){
    p = nullptr;
    if(!isEmpty(L)){
        p = L.first;
        L.first = p->next;
        p->next = nullptr;
    }
}

void deleteLast(List &L, address p){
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

void deleteAfter(List &L, address prec, address p){
    p = nullptr;
    if(prec != nullptr && prec->next != nullptr){
        p = prec->next;
        prec->next = p->next;
        p->next = nullptr;
    }
}

void printInfo(List &L){
    address m = L.first;

    if(isEmpty(L)){
        cout << "List kosong";
    } else {
        while(m != nullptr){
            cout << m->info;
            if(m->next != nullptr){
                cout << ", ";
            }
            m = m->next;
        }
    }
}

address findInfo(List &L, infotype x){
    address n = L.first;
    while(n != nullptr){
        if(n->info == x){
            return n;
        }
        n = n->next;
    }
    return nullptr;
}
