#include <iostream>
using namespace std;

void printArray3x3(int arr[3][3]){
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
}

void tukarIsiArray3x3(int arrA[3][3], int arrB[3][3],int indexA, int indexB){
    int temp = arrA[indexA][indexB];
    arrA[indexA][indexB] = arrB[indexB][indexA];
    arrB[indexB][indexA] = temp;
}

void tukarPointer(int *p1, int *p2){
    int temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}
