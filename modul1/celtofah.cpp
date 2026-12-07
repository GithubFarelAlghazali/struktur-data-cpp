#include <iostream>
using namespace std;

void CeltoFah(){
    float cel, fah;

    cout << "Masukkan nilai celcius = ";
    cin >> cel;
    cout << endl;

    fah = (cel * 9/5) + 32;
    cout << "Fahrenheit = " << fah << endl;
}
