#include <iostream>
using namespace std;

void Soal3Segitiga(){
    int input, spaces, col;
    cin >> input;

    for(int row = 1; row <= input; row++){
        col = input - row + 1;
        for(int i = 0; i < spaces; i++){
            if(i != 0){
            cout << "  ";
            }
        }
        for(int left = col; left >= 1; left-- ){
            cout << left;
            if (left > 1){
                cout << " ";
            }
        }
        cout << " * ";
        for(int right = 1; right <= col; right++ ){
            cout << right;
            if (right < col){
                cout << " ";
            }
        }
        spaces += 1;
        cout << endl;
    }
}
