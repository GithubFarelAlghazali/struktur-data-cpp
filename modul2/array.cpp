#include <iostream>
using namespace std;

void arraySatu(){
    int nilai[5];

    cout << "Array satu dimensi" << endl;
    for(int i = 0; i < 5; i++){
        cout << "Masukkan nilai ke-" << i + 1 << ": ";
        cin >> nilai[i];
    }

    cout << "\n Data Array : \n";
    for(int i = 0; i < 5; i++){
        cout << "Nilai[" << i << "] = " << nilai[i] << endl;
    }
}

void arrayDua(){
    int data_nilai[3][3];
    cout << "Array Dua Dimensi" << endl;
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            cout << "Masukkan nilai ke[" << i << "][" << j << "] : ";
            cin >> data_nilai[i][j];
        }
    }

    cout << "Tabel Data 3x3" << endl;
        for(int i = 0; i < 3; i++){
            for(int j = 0; j < 3; j++){
                cout << data_nilai[i][j] << " ";
            }
            cout << endl;
    }
}
