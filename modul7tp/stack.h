#ifndef STACK_H_INCLUDED
#define STACK_H_INCLUDED

const int MAXSTACK = 10;

typedef int infotype;

struct stack{
    infotype info[MAXSTACK];
    int top;
};

void createStack(stack &S);
bool isEmpty(stack &S);
bool isFull(stack &S);
void push(stack &S, infotype x);
infotype pop(stack &S);
int sumStack(stack &S);

#endif // STACK_H_INCLUDED
