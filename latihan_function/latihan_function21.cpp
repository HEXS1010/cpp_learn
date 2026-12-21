#include <iostream>
using namespace std;

/*
    Buat empat function:
        - tambah()
        - kurang()
        - kali()
        - bagi()
    Masing-masing menerima dua parameter dan mengembalikan hasil perhitungan.
*/

int tambah(int a, int b) {
    return a + b;
}

int kurang(int a, int b) {
    return a - b;
}

int kali(int a, int b) {
    return a * b;
}

float bagi(float a, float b) {
    return a / b;
}


int main() {
    int x = 3;
    int y = 4;

    cout << "hasil tambah: " << tambah(x, y) << endl;
    cout << "hasil kurang: " << kurang(x, y) << endl;
    cout << "hasil kali: " << kali(x, y) << endl;
    cout << "hasil bagi: " << bagi(x, y) << endl;

    return 0;
}