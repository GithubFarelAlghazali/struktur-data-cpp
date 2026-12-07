#include <iostream>
#include <cstdlib>
using namespace std;

struct LinkedListElem{
    int x;
    LinkedListElem *next;
};

struct LinkedList{
    LinkedListElem *first;
    LinkedListElem *last;
};

LinkedListElem* create_elem(int x){
    LinkedListElem *elm = new LinkedListElem;
    elm->x = x;
    elm->next = nullptr;
    return elm;
}

void insertLast(LinkedList *list, int x){
    LinkedListElem *elm = create_elem(x);
    if(list->first == nullptr){
        list->first = list->last = elm;
    } else {
        list->last->next = elm;
        list->last = elm;
    }
}

int findX(LinkedList *list, int x){
    LinkedListElem *current = list->first;
    int pos = 1;
    while(current != nullptr){
        if(current->x == x){
            return pos;
        }
        current = current->next;
        pos++;
    }
    return -1;
}


void remove_node(LinkedList *list, LinkedListElem *prev, LinkedListElem *target){
    if(prev == nullptr){
        list->first = target->next;
    } else{
        prev->next = target->next;
    }

    if(target == list->last){
        list->last = prev;
    }
    delete target;
}


void delete_x(LinkedList *list, int x){
    if(list->first == nullptr){
        cout << "List kosong" << endl;
        return;
    }

    LinkedListElem *prev = nullptr;
    LinkedListElem *curr = list->first;
    int pos = 1;
    while(curr != nullptr && curr->x != x){
        prev = curr;
        curr = curr->next;
        pos++;
    }

    // kalo x ketemu
    if(curr != nullptr){
        if(curr == list->first || curr == list->last){
            cout << "Elemen " << x << " ada di awal/akhir list, dihapus" << endl;
        } else {
            cout << "Elemen " << x << " ada di urutan ke-" << pos << ", dihapus" << endl;
        }
        remove_node(list, prev, curr);
        return;
    }

    // kalo ngga cari nilai terdekat
    prev = nullptr;
    curr = list->first;
    LinkedListElem *nearest = nullptr, *nearestPrev = nullptr;
    int nearestDiff = 0;
    while(curr != nullptr){
        int diff = abs(curr->x - x);
        if(nearest == nullptr || diff < nearestDiff){
            nearest = curr;
            nearestPrev = prev;
            nearestDiff = diff;
        }
        prev = curr;
        curr = curr->next;
    }
    cout << "Elemen " << x << " tidak ditemukan, menghapus elemen terdekat yaitu " << nearest->x << endl;
    remove_node(list, nearestPrev, nearest);
}

void printList(LinkedList *list) {
    for (LinkedListElem *cur = list->first; cur != nullptr; cur = cur->next)
        cout << cur->x << " -> ";
    cout << "NULL" << endl;
}


void soalDua(){
    LinkedList list = {nullptr, nullptr};
    insertLast(&list, 15);
    insertLast(&list, 30);
    insertLast(&list, 40);
    insertLast(&list, 50);

    int cari = 40;
    int pos = findX(&list, cari);
    if (pos != -1)
        cout << "Nilai " << cari << " ditemukan di urutan ke-" << pos << endl;
    else
        cout << "Nilai " << cari << " tidak ditemukan" << endl;

    delete_x(&list, 29);
    printList(&list);
}

