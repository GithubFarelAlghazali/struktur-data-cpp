#include "doublylist.h"
#include <iostream>

using namespace std;

int main()
{
    List L;
    createList(L);

    for(int i = 1; i <= 3; i++){
        infotype info;
        cout << "Masukkan nomor polisi : ";
        cin >> info.nopol;
        cout << "Masukkan warna kendaraan : ";
        cin >> info.warna;
        cout << "Masukkan tahun kendaraan : ";
        cin >> info.thnBuat;
        cout << endl;
        address p = alokasi(info);
        insertLast(L,p);
    }

    printInfo(L);

    infotype x;
    cout << "Masukkan nomor Polisi yang dicari : ";
    cin >> x.nopol;

    address findedElm = findElm(L, x);

    if(findedElm != nullptr){
        cout << "Nomor Polisi : " << findedElm->info.nopol << endl;
        cout << "Warna : " << findedElm->info.warna << endl;
        cout << "Tahun : " << findedElm->info.thnBuat << endl;
    } else {
        cout << "Data mobil tidak ditemukan" << endl;
    }

    cout << "Masukkan nomor polisi yang akan dihapus : ";
    cin >> x.nopol;
    findedElm = findElm(L, x);

    if(findedElm == nullptr){
        cout << "Data mobil tidak ditemukan" << endl;
    } else {
        address P;
        if(findedElm == L.first){
            deleteFirst(L, P);
        } else if(findedElm == L.last){
            deleteLast(L, P);
        } else {
            deleteAfter(findedElm->prev, P);
        }
        cout << "Data dengan nomer polisi " << P->info.nopol << " berhasil dihapus!";
        dealokasi(P);
    }

    cout << "Data List 1 :" << endl;
    printInfo(L);

    return 0;
}
