#include "adt.h"
#include <iostream>
#include <limits>

using namespace std;

void displayMenu(){
    cout << "Movie Watchlist Manager" << endl;
    cout << "-----------------------" << endl;
    cout << "1. Tampilkan semua film" << endl;
    cout << "2. Masukkan film baru di posisi ke-n" << endl;
    cout << "3. Hapus film di posisi ke-n" << endl;
    cout << "4. Tampilkan film rating tertinggi" << endl;
    cout << "0. Akhiri program" << endl;
    cout << "Pilih operasi : ";
}

void showAllFilm(Queue Q){
    if(isEmpty(Q)){
        cout << "Data film kosong" << endl;
    } else {
        cout << "Jumlah film : " << size(Q) << endl << endl;
        printInfo(Q);
    }
}

void addFilm(int &totalId, Queue &Q){
    infotype x;
    int n;

    cout << "Posisi masukan (1 - " << size(Q) + 1 << ") : ";
    cin >> n;

    if(cin.fail() || n < 1 || n > size(Q) + 1){
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Posisi tidak valid" << endl;
        return;
    }

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Judul film : ";
    getline(cin, x.judul);
    cout << "Durasi (menit) : ";
    cin >> x.durasi;
    cout << "Rating : ";
    cin >> x.rating;
    cout << "Jumlah pemberi rating : ";
    cin >> x.jumlahRating;
    x.id = totalId;

    insertNth(Q, x, n);
    totalId++;
    cout << "Film berhasil ditambahkan di posisi " << n << endl;
}

void deleteFilm(Queue &Q){
    int n;
    infotype hapus;

    if(isEmpty(Q)){
        cout << "Data film kosong" << endl;
        return;
    }

    cout << "Masukkan posisi film yang ingin dihapus (1 - " << size(Q) << ") : ";
    cin >> n;

    if(cin.fail() || n < 1 || n > size(Q)){
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Posisi tidak valid" << endl;
        return;
    }

    removeNth(Q, n, hapus);
    cout << "Film berikut berhasil dihapus:" << endl;
    cout << "ID : " << hapus.id << endl;
    cout << "Judul film : " << hapus.judul << endl;
    cout << "Durasi : " << hapus.durasi << " menit" << endl;
    cout << "Rating : " << hapus.rating << endl;
    cout << "Jumlah Pemberi Rating : " << hapus.jumlahRating << " orang" << endl;
}

void showBestFilm(Queue &Q){
    infotype tampil;
    showBestFilmByRating(Q, tampil);
}

int main()
{

    int id = 1;
    Queue films = createQueue();
    int inputMenu;

    do {
        displayMenu();
        cin >> inputMenu;

        if(cin.fail()){
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            inputMenu = -1;
        }

        cout << endl;

        switch(inputMenu){
        case 1:
            showAllFilm(films);
            break;
        case 2:
            addFilm(id, films);
            break;
        case 3:
            deleteFilm(films);
            break;
        case 4:
            showBestFilm(films);
            break;
        case 0:
            cout << "Program selesai." << endl;
            break;
        default:
            cout << "Menu tidak dikenali" << endl;
        }
        cout << endl;
    } while(inputMenu != 0);

    return 0;
}
