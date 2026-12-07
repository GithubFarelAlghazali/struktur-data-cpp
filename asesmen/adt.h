#ifndef ADT_H_INCLUDED
#define ADT_H_INCLUDED
#include <string>
using namespace std;

struct Film{
    int id;
    string judul;
    float rating;
    int jumlahRating;
    int durasi;
};

typedef Film infotype;

typedef struct Elmlist *address;

struct Elmlist{
    infotype info;
    address prev;
    address next;
};

struct List{
    address first;
    address last;
};

struct Queue{
    List L;
};

address createElement(infotype x);
List createList();
bool isEmpty(List L);
void insertFirst(List &L, address p);
void insertLast(List &L, address &p);
void deleteFirst(List &L, address &p);
void deleteLast(List &L, address p);
void printInfo(List L);

Queue createQueue();
bool isEmpty(Queue Q);
void enqueue(Queue &Q, address p);
void dequeue(Queue &Q, address &p);
int size(Queue Q);
void printInfo(Queue Q);

void insertNth(Queue &Q, infotype x, int n);
void removeNth(Queue &Q, int n, infotype dihapus);
void showBestFilmByRating(Queue &Q, infotype x);

#endif // ADT_H_INCLUDED
