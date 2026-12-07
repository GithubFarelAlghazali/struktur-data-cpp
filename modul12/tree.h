#ifndef TREE_H_INCLUDED
#define TREE_H_INCLUDED
#include <iostream>
#define Nil NULL

typedef int infotype;
typedef struct Node *address;

struct Node{
    infotype info;
    address right;
    address left;
};

address alokasi(infotype x);
void insertNode(address &root, infotype x);
address findNode(infotype x, address root);

void printInOrder(address root);
void printPreOrder(address root);
void printPostOrder(address root);

int hitungJumlahNode(address root);
int hitungTotalInfo(address root, int start);
int hitungKedalaman(address root, int start);

#endif // TREE_H_INCLUDED
