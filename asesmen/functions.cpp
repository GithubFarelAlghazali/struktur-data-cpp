#include "adt.h"
#include <iostream>
using namespace std;

address createElement(infotype x){
    address a = new Elmlist;
    a->info = x;
    a->next = nullptr;
    a->prev = nullptr;
    return a;
}

List createList(){
    List l;
    l.first = nullptr;
    l.last = nullptr;
    return l;
}

bool isEmpty(List L){
    return L.first == nullptr && L.last == nullptr;
}

void insertFirst(List &L, address p){
   if(isEmpty(L)){
        L.first = p;
        L.last =  p;
   } else {
        p->next = L.first;
        L.first->prev = p;
        p->prev = nullptr;
        L.first = p;
   }
}

void insertLast(List &L, address &p){
    if(isEmpty(L)){
        L.first = p;
        L.last =  p;
   } else {
        p->prev = L.last;
        L.last->next = p;
        p->next = nullptr;
        L.last = p;
   }
}

void deleteFirst(List &L, address &p){
    p = nullptr;
    if(L.first != nullptr){
        p = L.first;
        if(L.first == L.last){
            L.first = nullptr;
            L.last = nullptr;
        } else {
            L.first = p->next;
            L.first->prev = nullptr;
        }
        p->next = nullptr;
        p->prev = nullptr;
    }
}

void deleteLast(List &L, address &p){
    p = nullptr;
    if(L.last != nullptr){
        p = L.last;
        if(L.first == L.last){
            L.first = nullptr;
            L.last = nullptr;
        } else {
            L.last = p->prev;
            L.last->next = nullptr;
        }
        p->next = nullptr;
        p->prev = nullptr;
    }
}
void printInfo(List L){
    address p = L.first;
    while(p != nullptr){
        cout << "ID : " << p->info.id << endl;
        cout << "Judul film : " << p->info.judul << endl;
        cout << "Durasi : " << p->info.durasi << " menit" << endl;
        cout << "Rating : " << p->info.rating << endl;
        cout << "Jumlah Pemberi Rating : " << p->info.jumlahRating << " orang" << endl;
        cout << endl;
        p = p->next;
    }
}

Queue createQueue(){
    Queue q;
    q.L = createList();
    return q;
}

bool isEmpty(Queue Q){
    return Q.L.first == nullptr && Q.L.last == nullptr;
}

void enqueue(Queue &Q, address p){
    insertLast(Q.L, p);
}

void dequeue(Queue &Q, address &p){
    deleteFirst(Q.L, p);
}

int size(Queue Q){
    int totalSize = 0;
    address p = Q.L.first;
    while (p != nullptr){
        totalSize++;
        p = p->next;
    }
    return totalSize;
}

void printInfo(Queue Q){
    printInfo(Q.L);
}

void insertNth(Queue &Q, infotype x, int n){
    int total = size(Q);
    if(n < 1 || n > total + 1){
        cout << "Posisi tidak valid" << endl;
    } else {
        address p;
        for(int i = 1; i <= n-1; i++){
            dequeue(Q, p);
            enqueue(Q, p);
        }

        address q = createElement(x);
        enqueue(Q, q);

        for(int i = 1; i <= total - (n-1); i++){
            dequeue(Q, p);
            enqueue(Q, p);
        }
    }
}

void removeNth(Queue &Q, int n, infotype dihapus){
    int total = size(Q);
    if(n < 1 || n > total){
        cout << "Posisi tidak valid" << endl;
    } else {
        address p;
        for (int i = 1; i <= n-1; i++){
            dequeue(Q, p);
            enqueue(Q,p);
        }

        dequeue(Q, p);
        dihapus = p->info;

        for(int i = 1; i <= total-n; i++){
            dequeue(Q, p);
            enqueue(Q, p);
        }
    }
}

void showBestFilmByRating(Queue &Q, infotype x){
    if(isEmpty(Q)){
        cout << "Data film kosong!";
    } else {
        int total = size(Q);
        bool finded = false;
        address p;

        for(int i = 1; i <= total; i++){
            dequeue(Q, p);
            if(!finded || p->info.rating > x.rating){
                x = p->info;
                finded = true;
            }
            enqueue(Q, p);
        }
        cout << "ID : " << x.id << endl;
        cout << "Judul film : " << x.judul << endl;
        cout << "Durasi : " << x.durasi << " menit" << endl;
        cout << "Rating : " << x.rating << endl;
        cout << "Jumlah Pemberi Rating : " << x.jumlahRating << " orang" << endl;
        cout << endl;
    }
}

