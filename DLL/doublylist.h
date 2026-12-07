#ifndef DOUBLYLIST_H_INCLUDED
#define DOUBLYLIST_H_INDCLUDED

#include <iostream>
#define Nil NULL

using namespace std;

typedef int infotype;
typedef struct ElmList *address;

struct ElmList{
    infotype info;
    address next;
    address prev;
};

struct List{
    address First;
    address Last;
};

void createList(List &L);
address alokasi(infotype x);
void dealokasi(address &P);
void insertFirst(List &L, address P);
void insertLast(List &L, address P);
//menyisipkan P tepat setelah Prec
void insertAfter(List &L, address Prec, address P);
//menyisipkan P tepat sebelum Prec
void insertBefore(List &L, address Prec, address P);
void deleteFirst(List &L, address &P);
void deleteLast(List &L, address &P);
//menghapus node yang berada tepat setelah Prec
void deleteAfter(List &L, address Prec, address &P);
//menghapus node yang berada tepat sebelum Prec
void deleteBefore(List &L, address Prec, address &P);
void printInfo(List L);
void printInfoReverse(List L);
address findElm(List L, infotype x);

#endif // DOUBLYLIST_H_INCLUDED
