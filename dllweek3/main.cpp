#include <iostream>

using namespace std;

struct akun{
    string nama;
    string id;
};
typedef akun infotype;

struct elmList{
    infotype info;
    address next;
    address prev;
};

struct List{
    address first;
    address last;
};

void createList(List &L){
    L.first = nullptr;
    L.last = nullptr;
}

// create new element
address createNewElm(infotype akun){
    address p = new elmList;
    p->info = akun;
    p->next = nullptr;
    p->last = nullptr;
    return p;
}

// add element p as last element
void insertLast(List &L, address p){
    if(L.first == nullptr){
        L.first = p;
        L.last = p;
    } else {
        p->prev = L.last;
        L.last->next = p;
        L.last = p;
    }
}

// find account base on username
address findAkun(string username, List &L){
    address p = L.first;
    while(p != nullptr){
        if(p->info.nama == username){
            return p;
        }
        p = p->next;
    }
    return nullptr;
}

// signup
void signUp(infotype akun, List &L){
    if(findAkun(akun.nama, L) == nullptr){
        address p = createNewElm(akun);
        insertLast(L,p);
    } else {
        cout << "Account has been registered" << endl;
    }
}

// delete first element
void deleteFirst(List &L, address &p){
    p = L.first;
    L.first = p->next;
    L.first->prev = nullptr;
    p->next = nullptr;
}

// delete  element after

int main()
{
    cout << "Hello world!" << endl;
    return 0;
}
