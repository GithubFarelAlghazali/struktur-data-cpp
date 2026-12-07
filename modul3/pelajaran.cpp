#include "pelajaran.h"
#include <iostream>
using namespace std;

pelajaran create_pelajaran(string namapel, string kodepel){
    pelajaran p;
    p.namaMapel = namapel;
    p.kodeMapel = kodepel;
    return p;
}

void tampil_pelajaran(pelajaran &pel){
    cout << "Nama mata pelajaran : " << (pel).namaMapel << endl;
    cout << "Kode mata pelajaran : " << (pel).kodeMapel << endl;
}
