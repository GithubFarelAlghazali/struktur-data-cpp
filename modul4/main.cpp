#include <iostream>
#include "SLL.h"

using namespace std;

void breakLine(){
    cout << endl << endl;
}

void findProduct(List &L){
    string produk;
    cout << "Masukkan nama produk yang ingin dicari : ";
    cin >> produk;
    address findedProduct = findInfo(L, produk);

    if(findedProduct){
        cout << "Produk ditemukan pada alamat " << findedProduct << endl;
    } else {
        cout << "Maaf, produk tidak ditemukan" << endl;
    }
}

void deleteProduk(List &L, address p){
    string lokasiProduk;
    cout << "Lokasi produk yang diapus (depan/belakang)? ";
    cin >> lokasiProduk;

    if(lokasiProduk == "depan"){
        deleteFirst(L, p);
    } else if (lokasiProduk == "belakang"){
        deleteLast(L, p);
    } else {
        cout << "Instruksi tidak valid, masukkan depan / belakang";
    }

    cout << "Daftar setelah dihapus";
    printInfo(L);
    cout << endl;
}

int main()
{
    List listBarang;
    address p;
    string namaProduk;

    createList(listBarang);

    for(int i = 1; i <= 5; i++){
        cout << "Masukkan nama produk ke-" << i << " : ";
        getline(cin, namaProduk);
        insertLast(listBarang, allocate(namaProduk));
    }

    cout << "Daftar produk saat ini adalah : ";
    printInfo(listBarang);
    breakLine();

    findProduct(listBarang);
    breakLine();
    findProduct(listBarang);
    breakLine();
    cout << "Daftar awal produk : ";
    printInfo(listBarang);
    breakLine();
    for(int i = 1; i <= 5; i++){
        deleteProduk(listBarang, p);
    }

    cout << "SELESAI";
    return 0;
}
