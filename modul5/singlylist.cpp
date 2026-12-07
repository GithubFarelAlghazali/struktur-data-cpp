#include "singlylist.h"

void createList(List &L){
    L.First = Nil;
}

address alokasi(infotype x){
    address p = new ElmList;
    p->info = x;
    p->next = Nil;
    return p;
}

void dealokasi(address &p){
    delete p;
    p = Nil;
}

void insertFirst(List &L, address p){
    p->next = L.First;
    L.First = p;
}

void printInfo(List &L){
    address a = L.First;
    if(a == Nil){
        cout << "List kosong";
    } else {
        while(a != Nil){
            cout << a->info;
            if(a->next != Nil){
                cout << ", ";
            }
            a = a->next;
        }
    }
    cout << endl;
}

address findElm(List &L, infotype a){
    address m = L.First;
    while (m != Nil){
        if(m->info == a){
            return m;
        }
        m = m->next;
    }
    return Nil;
}

int sumInfo(List &L){
    int total = 0;
    address i = L.First;
    while (i != Nil) {
        total += i->info;
        i = i->next;
    }
    return total;
}
