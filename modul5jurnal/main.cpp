#include <iostream>
#include "SLL.h"

using namespace std;

int main()
{
    List daftar;
    address p, prec;
    int n;

    // 1. createList & isEmpty
    cout << "=== Buat List ===" << endl;
    createList(daftar);
    cout << "List kosong? " << (isEmpty(daftar) ? "Ya" : "Tidak") << endl << endl;

    // 2. addNewElementList (memakai allocate + insertLast di dalamnya)
    cout << "=== Tambah Elemen (addNewElementList) ===" << endl;
    cout << "Jumlah elemen yang ingin dimasukkan : ";
    cin >> n;
    addNewElementList(daftar, n);
    cout << "Isi list : ";
    printInfo(daftar);
    cout << endl;
    cout << "List kosong? " << (isEmpty(daftar) ? "Ya" : "Tidak") << endl << endl;

    // 3. allocate + insertLast secara manual
    cout << "=== Insert Last Manual (allocate + insertLast) ===" << endl;
    p = allocate(99);
    insertLast(daftar, p);
    cout << "Setelah insertLast(99) : ";
    printInfo(daftar);
    cout << endl << endl;

    // 4. selectionSort
    cout << "=== Selection Sort ===" << endl;
    cout << "Sebelum diurutkan : ";
    printInfo(daftar);
    cout << endl;
    selectionSort(daftar);
    cout << "Sesudah diurutkan : ";
    printInfo(daftar);
    cout << endl << endl;

    // 5. deleteFirst
    cout << "=== Delete First ===" << endl;
    deleteFirst(daftar, p);
    if (p != nullptr) {
        cout << "Elemen yang dihapus : " << p->info << endl;
        delete p;
    } else {
        cout << "List kosong, tidak ada yang dihapus" << endl;
    }
    cout << "Isi list : ";
    printInfo(daftar);
    cout << endl << endl;

    // 6. deleteAfter (hapus elemen setelah elemen pertama)
    cout << "=== Delete After ===" << endl;
    prec = daftar.first;
    deleteAfter(daftar, prec, p);
    if (p != nullptr) {
        cout << "Elemen yang dihapus : " << p->info << endl;
        delete p;
    } else {
        cout << "Tidak ada elemen setelah prec, tidak ada yang dihapus" << endl;
    }
    cout << "Isi list : ";
    printInfo(daftar);
    cout << endl << endl;

    // 7. deleteLast
    cout << "=== Delete Last ===" << endl;
    deleteLast(daftar, p);
    if (p != nullptr) {
        cout << "Elemen yang dihapus : " << p->info << endl;
        delete p;
    } else {
        cout << "List kosong, tidak ada yang dihapus" << endl;
    }
    cout << "Isi list : ";
    printInfo(daftar);
    cout << endl;

    return 0;
}
