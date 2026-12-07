#include <iostream>
using namespace std;

void calculateAndPrint(int speed, int energy, int precision){
    float total = (3 * speed) + (4 * energy) - (2 * precision);
    cout << total;
}

void soalTiga(){
    int n;
    cin >> n;

    for(int i = 1; i <= n; i++){
        int speed, energy, prec;
        cin >> speed;
        cin >> energy;
        cin >> prec;
        cout << "Total efisiensi robot " << i << " : ";
        calculateAndPrint(speed, energy, prec);
        cout << endl;
    }
}

float calculatePower(int fisik, int sihir, int pertahanan){
    float total = (2 * fisik) + (3 * sihir) - (0.5 * pertahanan);
    return total;
}

void soalDua(){
    int n;
    cin >> n;

    for(int i = 1; i <= n; i++){
        int fisik, sihir, tahan;
        cin >> fisik;
        cin >> sihir;
        cin >> tahan;
        cout << "Total kekuatan petualang " << i << " : " << calculatePower(fisik, sihir, tahan) << endl;
    }
}

void soalSatu(){
    string masukan;
    char charArr[1000];
    int n = 0;

    // baca input
    while(masukan != "0"){
        cin >> masukan;
        if(masukan == "0") break;

        int numDepan = masukan[0] - '0';
        int numBelakang = masukan[1] - '0';

        if((numDepan + numBelakang) % 2 == 0){
            char c = (char)(numDepan * 10 + numBelakang);
            charArr[n] = c;
            n++;
        }
    }

    // tempilin hasil
    for(int i = 0; i < n; i++){
        cout << charArr[i];
    }
}
