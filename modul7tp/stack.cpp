#include "stack.h"
#include <iostream>

using namespace std;

void createStack(stack &S){
    S.top = 0;
}

bool isEmpty(stack &S){
    return S.top == 0;
}

bool isFull(stack &S){
    return S.top == MAXSTACK;
}

void push(stack &S, infotype x){
    if(!isFull(S)){
        S.info[S.top] = x;
        S.top++;
    } else {
        cout << "stack sudah penuh!" << endl;
    }
}

infotype pop(stack &S){
    S.top--;
    infotype x = S.info[S.top];
    return x;
}

int sumStack(stack &S){
    int total = 0;
    while(!isEmpty(S)){
        total = total + pop(S);
    }
    return total;
}

