#include <iostream>
using namespace std;

void Soal2KonversiKalimat(){
    int bilangan;
    cin >> bilangan;
    string angka[] = {"nol", "satu", "dua", "tiga", "empat", "lima", "enam", "tujuh", "delapan", "sembilan", "sepuluh", "sebelas"};

    if(bilangan == 100){
        cout << "seratus";
    } else if(bilangan >= 0 && bilangan <= 11){
        cout << angka[bilangan];
    } else if(bilangan > 11 && bilangan < 20){
        cout << angka[bilangan - 10] << " belas";
    } else if(bilangan >= 20 && bilangan < 100){
        int puluhan = bilangan / 10;
        int satuan = bilangan % 10;

        if(satuan != 0){
            cout << angka[puluhan] << " puluh " << angka[satuan];
        } else {
            cout << angka[puluhan];
        }
    }
}
