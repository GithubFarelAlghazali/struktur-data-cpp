#include "DLL.h"
#include <iostream>

using namespace std;

int main()
{
    List L;
    createList(L);

    infotype x;
    address p;

    cout << "masukkan elemen pertama : ";
    cin >> x;
    insertFirst(L, allocate(x));

    cout << "masukkan elemen kedua di awal : ";
    cin >> x;
    insertFirst(L, allocate(x));

    cout << "masukkan elemen ketiga di akhir : ";
    cin >> x;
    insertLast(L, allocate(x));

    printInfoFrontToBack(L);
    printInfoBackToFront(L);

    deleteFirst(L, p);
    cout << "elemen pertama berhasil dihapus" << endl;
    delete p;

    deleteLast(L, p);
    cout << "elemen terakhir berhasil dihapus" << endl;
    delete p;

    printInfoFrontToBack(L);
    printInfoBackToFront(L);

    return 0;
}
