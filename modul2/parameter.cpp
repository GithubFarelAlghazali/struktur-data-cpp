#include <iostream>
using namespace std;

void tukerVal(int x, int y){
    int temp = x;
    x = y;
    y = temp;

    cout << "tukar Value";
    cout << "DI dalam fungsi: x = " << x << ", y = " << y << endl;

}

void tukerPointer(int *x, int *y){
    int temp = *x;
    *x = *y;
    *y = temp;

    cout << "tukar Pointer";
    cout << "DI dalam fungsi: *x = " << *x << ", *y = " << *y << endl;

}

void tukerReference(int &x, int &y){
    int temp = x;
    x = y;
    y = temp;

    cout << "tukar reference";
    cout << "DI dalam fungsi: x = " << x << ", y = " << y << endl;

}


void belajarParameter(){
    int a = 4, b = 6;

    cout << "\nAwal : a = " << a << ", b = " << b << endl;

    tukerVal(a,b);
    tukerPointer(&a,&b);
    tukerReference(a,b);
}
