#include <iostream>
#include <string>
using namespace std;

/*
    Buat function tampilkanBiodata(string nama, int umur) 
    yang menampilkan nama dan umur seseorang.

*/

void tampilkanBiodata(string nama, int umur) {
    cout << "nama: " << nama << endl;
    cout << "umur: " << umur << endl; 
};

int main() {

    tampilkanBiodata("nanad", 18);

    return 0;
}