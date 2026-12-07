#include <iostream>
using namespace std;

void liatPointer(){
    int j = 100;
    char a = 'u';

    cout << "\nNilai a = " << a << endl;
    cout << "\nAlamat a = " << static_cast<void*>(&a) << endl;
    cout << "\nNilai j = " << j << endl;
    cout << "\nAlamat j = " << &j << endl;
 }

 void pointerDua(){
    int j = 10, o;
    int *p_int = &j;
    o = *p_int;

    cout << "\nNilai j = " << j << endl;
    cout << "\nAlamat j = " << &j << endl;
    cout << "\nIsi p_int = " << p_int << endl;
    cout << "\nAlamat p_int = " << &p_int << endl;
    cout << "\nNilai *p_int = " << *p_int << endl;
    cout << "\nAlamat o = " << o << endl;
 }

 void ubahPointer(){
    int x = 87;
    int *px = &x;

    cout << "\nNilai x sebelum = " << x << endl;
    *px = 100;
    cout << "\nNilai x sesudah = " << x << endl;
    cout << "\nNilai yang ditunjuk px = " << *px << endl;
 }
