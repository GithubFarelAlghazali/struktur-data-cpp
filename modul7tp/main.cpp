#include "stack.h"
#include <iostream>

using namespace std;

int main()
{
    stack S;
    createStack(S);

    for(int i = 1; i <= 10; i++){
        infotype x;
        cout << "input angka ke-" << i << " : ";
        cin >> x;
        push(S, x);
    }

    cout << "stack sudah penuh!" << endl;
    cout << "hasil penjumlahan elemen dalam stack : " << sumStack(S);
    return 0;
}
