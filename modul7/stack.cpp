#include "stack.h"
#include <iostream>

using namespace std;

void createStack(Stack &S){
    S.top = 0;
}

void push(Stack &S, infotype x){
    if(S.top < 19){
        S.top++;
        S.info[S.top] = x;
    } else{
        cout << "Stack penuh";
    }
}

infotype pop(Stack &S){
    infotype res;
    if(S.top != 0){
        S.top--;
        res = S.info[S.top];
        return res;
    } else {
        cout << "Stack kosong";
        return res;
    }
}

void printInfo(Stack &S){
    for (int i = S.top; i > 0; i--){
        cout << S.info[i] << " ";
    }
    cout << endl;
}
void balikStack(Stack &S){
    int i = 1;
    int j = S.top;
    while (i < j){
        infotype temp = S.info[i];
        S.info[i] = S.info[j];
        S.info[j] = temp;
        i++;
        j--;
    }
}

void pushAscending(Stack &S, int x){
    if(S.top < 19){
        if(S.top == 0){
            S.top++;
            S.info[S.top] = x;
        } else {
            int i = S.top;
            while(i > 0 && S.info[i] > x){
                S.info[i+1] = S.info[i];
                i--;
            }
            S.info[i+1] = x;
            S.top++;
        }
    } else{
        cout << "Stack penuh";
    }
}

void getInputStream(Stack &S){
    char c = cin.get();
    while(c != '\n'){
        push(S, c - '0');
        c = cin.get();
    }
}
