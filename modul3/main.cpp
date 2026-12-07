#include <iostream>

using namespace std;

void printArray3x3(int arr[3][3]);
void tukarIsiArray3x3(int arrA[3][3], int arrB[3][3],int indexA, int indexB);
void tukarPointer(int *p1, int *p2);

int main()
{
    int arrSatu[3][3] = {{1,2,3}, {4,5,6}, {7,8,9}};
    int arrDua[3][3] = {{9,8,7},{6,5,4},{3,2,1}};

    int *ptrA = &arrSatu[2][0];
    int *ptrB = &arrSatu[0][1];

    printArray3x3(arrSatu);
    tukarIsiArray3x3(arrDua, arrSatu, 1, 2);
    printArray3x3(arrSatu);
    printArray3x3(arrDua);
    cout << "Pointer A : " << &ptrA << endl;
    cout << "Pointer B : " << &ptrB << endl;
    tukarPointer(ptrA,ptrB);
    cout << "Pointer A : " << &ptrA << endl;
    cout << "Pointer B : " << &ptrB << endl;
    return 0;
}
