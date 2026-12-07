#include "tree.h"
#include <iostream>
using namespace std;

address alokasi(infotype x){
    address a = new Node;
    a->info = x;
    a->left = Nil;
    a->right = Nil;
    return a;
}

void insertNode(address &root, infotype x){
    if(root == Nil){
        root = alokasi(x);
    } else if(x < root->info){
        insertNode(root->left, x);
    } else if(x > root->info){
        insertNode(root->right, x);
    }
}

address findNode(infotype x, address root){
    address latestNode = root;
    while(latestNode != Nil){
        if(x == latestNode->info){
            return latestNode;
        } else if(x < latestNode->info){
            latestNode = latestNode->left;
        } else if(x > latestNode->info){
            latestNode = latestNode->right;
        }
    }
    return Nil;
}

void printInOrder(address root){
    if(root != Nil){
        printInOrder(root->left);
        cout << root->info << " - ";
        printInOrder(root->right);
    }
}

void printPreOrder(address root){
    if(root != Nil){
        cout << root->info << " - ";
        printPreOrder(root->left);
        printPreOrder(root->right);
    }
}

void printPostOrder(address root){
    if(root != Nil){
        printPostOrder(root->left);
        printPostOrder(root->right);
        cout << root->info << " - ";
    }
}

int hitungJumlahNode(address root){
    if(root == Nil){
        return 0;
    } else {
        return 1 + (hitungJumlahNode(root->left) + hitungJumlahNode(root->right));
    }
}

int hitungTotalInfo(address root, int start){
    if(root == Nil){
        return start;
    } else {
        return hitungTotalInfo(root->right, hitungTotalInfo(root->left, start + root->info));
    }
}

int hitungKedalaman(address root, int start){
    int kiri, kanan;
    if(root == Nil){
        return start;
    } else{
        kiri = hitungKedalaman(root->left, start+1);
        kanan = hitungKedalaman(root->right, start+1);
        if(kiri > kanan){
            return kiri;
        } else {
            return kanan;
        }
    }
}

