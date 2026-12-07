#include <iostream>
using namespace std;

void Kondisi(){
    double totalPembelian, diskon;

    cout << "Total pembelian = ";
    cin >> totalPembelian;
    cout << endl;

    if(totalPembelian >= 100000){
        diskon = 0.05 * totalPembelian;
    } else {
    diskon = 0;
    }

    cout << "Diskon = Rp" << diskon << endl;
    cout << "Harga akhir = Rp" << (totalPembelian - diskon);
}
