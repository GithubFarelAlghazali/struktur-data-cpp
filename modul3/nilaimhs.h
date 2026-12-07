#ifndef NILAIMHS_H_INCLUDED
#define NILAIMHS_H_INCLUDED
#include <string>
using namespace std;

struct nilaiMhs{
    string nama, nim;
    float uts, uas, tugas, nilai_akhir;
};

void inputNilaiMhs(nilaiMhs &mhs);

#endif // NILAIMHS_H_INCLUDED
