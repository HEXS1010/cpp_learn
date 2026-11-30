#include <iostream>
#include <string>
#include <limits>
using namespace std;

/*
    Buat struct Buku (judul, harga), alokasikan secara dinamis, 
    isi dari masukan, lalu tampilkan memakai operator ->.
*/

struct buku {
    string judul;
    int harga;
};

int main() {
    buku* b = new buku[3];

    for(int i = 0; i < 3; i++) {
        cout << "masukan judul buku: ";
        getline(cin, b[i].judul);

        cout << "masukan harga buku: ";
        cin >> b[i].harga;
        
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cout << "\n=== Data Buku ===\n";

    for(int i = 0; i < 3; i++) {
        cout << "Judul: " << (b + i)->judul << endl;
        cout << "Harga: " << (b + i)->harga << endl;
        cout << endl;
    }
    return 0;
}