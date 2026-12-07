#include <iostream>
#include "doublylist.h"

using namespace std;

int main() {
    List L;
    address P;

    createList(L);

    insertLast(L, alokasi(10));
    insertLast(L, alokasi(20));
    insertLast(L, alokasi(30));

    insertFirst(L, alokasi(5));

    cout << "List dari depan:" << endl;
    printInfo(L);

    cout << "List dari belakang:" << endl;
    printInfoReverse(L);

    P = findElm(L, 20);

    if (P != Nil) {
        cout << "Elemen 20 ditemukan." << endl;
    } else {
        cout << "Elemen 20 tidak ditemukan." << endl;
    }

    return 0;

}
