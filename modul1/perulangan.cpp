#include <iostream>
using namespace std;

void Perulangan(){
    int jumlah;

    cout << "=== Perulangan For ===" << endl;
    cout << "Jumlah perulangan = ";
    cin >> jumlah;
    cout << endl;

    for (int i = 1; i <= jumlah; i++){
        cout << "Perulangan ke-" << i << endl;
    }
}
