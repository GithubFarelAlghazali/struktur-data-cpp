#include <iostream>
using namespace std;

struct Tanggal{
    int tanggal;
    int bulan;
    int tahun;
};

struct data_orang{
    char nama[30];
    Tanggal tgl_lahir;
};

void Struct(){
    data_orang info;
    cout << endl;
    cout << "Masukkan nama = ";
    cin >> info.nama;
    cout << endl;
    cout << "Masukkan tanggal lahir = ";
    cin >> info.tgl_lahir.tanggal;
    cout << endl;
    cout << "Masukkan bulan lahir = ";
    cin >> info.tgl_lahir.bulan;
    cout << endl;
    cout << "Masukkan tahun lahir = ";
    cin >> info.tgl_lahir.tahun;
    cout << endl;

    cout << "Nama = " << info.nama << endl;
    cout << "Tanggal Lahir = " << info.tgl_lahir.tanggal << "/" << info.tgl_lahir.bulan << "/" << info.tgl_lahir.tahun;
}
