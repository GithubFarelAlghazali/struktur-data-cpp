#ifndef LIST_H_INCLUDED
#define LIST_H_INCLUDED

#include <iostream>

using namespace std;

typedef int infotype;
typedef struct elmlist *address;

struct elmlist {
    infotype info;
    address next;
};

struct List {
    address first;
};

void kreateList(List &L);

address allokate(infotype x);

void insertfirst(List &L, address P);

void printInf(List &L);

#endif // LIST_H_INCLUDED
