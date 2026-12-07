#include "nilaimhs.h"
#include <iostream>
using namespace std;

void inputNilaiMhs(nilaiMhs &mhs){
    cout << "Nama : ";
    cin >> mhs.nama;
    cout << "NIM : ";
    cin >> mhs.nim;
    cout << "Nilai UTS : ";
    cin >> mhs.uts;
    cout << "Nilai UAS : ";
    cin >> mhs.uas;
    cout << "Nilai Tugas : ";
    cin >> mhs.tugas;
    mhs.nilai_akhir = 0.3 * mhs.uts + 0.4 * mhs.uas + 0.3 * mhs.tugas;
    cout << "Nilai akhir : " << mhs.nilai_akhir << endl;
}
