#ifndef SINGLYLIS_H_INCLUDED
#define SINGLYLIS_H_INCLUDED
#include <iostream>
#define Nil NULL

using namespace std;

typedef int infotype;
typedef struct ElmList *address;

struct ElmList {
    infotype info;
    address next;
};

struct List {
    address First;
};

void createList(List &L);
address alokasi(infotype x);
void dealokasi(address &p);
void insertFirst(List &L, address p);
void printInfo(List &L);
address findElm(List &L, infotype a);
int sumInfo(List &L);

#endif // SINGLYLIS_H_INCLUDED
