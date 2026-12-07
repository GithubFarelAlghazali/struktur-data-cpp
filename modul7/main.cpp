#include "stack.h"
#include <iostream>

using namespace std;

int main()
{
    Stack S;
    createStack(S);
    cout << "Hello world!" << endl;
    getInputStream(S);
    printInfo(S);
    cout << "Balik Stack" << endl;
    balikStack(S);
    printInfo(S);
    return 0;
}
