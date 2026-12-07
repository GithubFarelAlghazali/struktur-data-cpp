#ifndef STACK_H_INCLUDED
#define STACK_H_INCLUDED

typedef int infotype;

struct Stack{
    int info[20];
    int top;
};

void createStack(Stack &S);
void push(Stack &S, infotype x);
infotype pop(Stack &S);
void printInfo(Stack &S);
void balikStack(Stack &S);

void pushAscending(Stack &S, int x);

void getInputStream(Stack &S);

#endif // STACK_H_INCLUDED
