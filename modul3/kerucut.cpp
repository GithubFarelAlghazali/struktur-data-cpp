#include "kerucut.h"
#include <iostream>
#include <numbers>
using namespace std;

void inputNilaiKerucut(kerucut &k){
    cout << "Masukkan tinggi kerucut : ";
    cin >> (k).t;
    cout << "Masukkan radius kerucut : ";
    cin >> (k).r;
}

float hitungVolume(kerucut k){
    float v = 1.0/3.0 * numbers::pi * ((k).r*(k).r) * (k).t;
    return v;
}
