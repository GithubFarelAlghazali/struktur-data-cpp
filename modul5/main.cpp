#include "singlylist.h"
#include <iostream>

using namespace std;

int main()
{
    List L;
    address P1, P2, P3, P4, P5 = Nil;
    createList(L);

    P1 = alokasi(2);
    insertFirst(L, P1);

    P2 = alokasi(0);
    insertFirst(L, P2);

    P3 = alokasi(8);
    insertFirst(L, P3);

    P4 = alokasi(12);
    insertFirst(L, P4);

    P5 = alokasi(9);
    insertFirst(L, P5);

    // lat. 2
    printInfo(L);
    cout << endl;

    // lat. 3
    address cari = findElm(L, 8);
    if(cari != Nil){
        cout << cari->info << " ditemukan dalam list " << endl;
    } else {
        cout << "8 tidak ditemukan dalam list" << endl;
    }
    cout << endl;

    // lat. 4
    int total = sumInfo(L);
    cout << "Total info dari kelima element adalah : " << total << endl;

    return 0;
}

