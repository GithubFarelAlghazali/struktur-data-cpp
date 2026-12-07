#include "tree.h"
#include <iostream>

using namespace std;

int main()
{
    cout << "Hello world!" << endl;
    address root = Nil;
    insertNode(root, 1);
    insertNode(root, 2);
    insertNode(root, 6);
    insertNode(root, 4);
    insertNode(root, 5);
    insertNode(root, 3);
    insertNode(root, 6);
    insertNode(root, 7);

    cout << "in-order : ";
    printInOrder(root);
    cout << "\n";

    cout << "pre-order : ";
    printPreOrder(root);
    cout << "\n";

    cout << "post-order : ";
    printPostOrder(root);
    cout << "\n" ;

    cout << "kedalaman : " << hitungKedalaman(root, 0) << endl;
    cout << "jumlah node : " << hitungJumlahNode(root) << endl;
    cout << "total : " << hitungTotalInfo(root, 0) << endl;
    return 0;
}
