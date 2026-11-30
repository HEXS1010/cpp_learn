#include <iostream>
using namespace std;

/*
    Baca n bilangan ke array dinamis, lalu hitung jumlah dan rata-ratanya, 
    kemudian bebaskan memori.
*/

int main() {
    int n = 5;
    int jumlah = 0;
    float rataRata;

    int *number = new int[n];

    for(int i = 0; i < n; i++) {
        cout << "masukan angka: ";
        cin >> number[i];
    }

    for(int i = 0; i < n; i++) {
        jumlah += number[i];
    }

    cout << "Jumlah semuanya: " << jumlah << endl;

    rataRata = static_cast<float>(jumlah)/n;

    cout << "rata-ratanya adalah: " << rataRata << endl;

    delete[] number;

    return 0;
}