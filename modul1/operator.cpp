#include <iostream>
using namespace std;

void Operator(){
    // identifier
    float a, b, c;
    cout << "Inputkan nilai a = " ;
    cin >> a;
    cout << endl << "Inputkan nilai b = ";
    cin >> b;
    cout << endl;

    cout << "a+b = " << (a+b) << endl;
    cout << "a-b = " << (a-b) << endl;
    cout << "a*b = " << (a*b) << endl;
    cout << "a/b = " << (a/b) << endl;

    cin >> c;
    cout << "Nilai awal c = " << c << endl;
    c += a;
    cout << "Setelah c += a " << c << endl;
    c -= b;
    cout << "Setelah c -= b " << c << endl;
}

