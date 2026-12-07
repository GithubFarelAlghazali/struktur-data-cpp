#include <iostream>
using namespace std;

struct LinkedListElem{
    float x;
    LinkedListElem *next;
};

LinkedListElem create_elem(float x){
    LinkedListElem elm = {};
    elm.x = x;
    return elm;
}

struct LinkedList{
    LinkedListElem *first;
};


LinkedList create_blank_list(){
    return {};
}

void soalSatu()
{
    LinkedListElem e1 = {.x = 10.5};
    LinkedList L = {.first = &e1};

    LinkedListElem e2 = {.x = 22.0};
    e1.next = &e2;

    LinkedListElem e3 = {.x = 12.9};
    e2.next = &e3;

    LinkedListElem e4 = {.x = 25.1};
    e3.next = &e4;

    LinkedListElem *current = L.first;
    while(current){
        cout << current->x << endl;
        current = current->next;
    }
}

void insert_ascending(LinkedList *L, LinkedListElem *elm){
    LinkedListElem *current = L->first;
    LinkedListElem *next;

    if(not current){
        L->first = elm;
        return;
    }
    if(current->x > elm->x){
        L->first = elm;
        elm->next = current;
        return;
    }

    next = current->next;
    while(next){
        if(next->x > elm->x){
            elm->next = next;
            break;
        }
        current = next;
        next = current->next;
    }
    current->next = elm;
}

void contohD(){
    LinkedList list = create_blank_list();
    LinkedListElem e1 = create_elem(10.5);
    LinkedListElem e2 = create_elem(22.0);
    LinkedListElem e3 = create_elem(12.9);
    LinkedListElem e4 = create_elem(25.1);

    insert_ascending(&list, &e1);
    insert_ascending(&list, &e2);
    insert_ascending(&list, &e3);
    insert_ascending(&list, &e4);

    LinkedListElem *current = list.first;
    while(current){
        cout << current->x << endl;
        current = current->next;
    }
}
