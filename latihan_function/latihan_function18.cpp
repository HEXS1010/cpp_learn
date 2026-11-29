#include <iostream>
using namespace std;

/*
    Buatlah program kalkulator sederhana menggunakan empat function berbeda, 
    yaitu penjumlahan, pengurangan, perkalian, dan pembagian. 
    Setiap function menerima dua parameter dan mengembalikan hasil perhitungannya.
*/

int penjumlahan(int a, int b) {
    int tambah = a + b;
    return tambah;
}

int pengurangan(int a, int b) {
    int kurang = a - b;
    return kurang;
}

int perkalian(int a, int b) {
    int kali = a * b;
    return kali;
}

float pembagian(float a, float b) {
    float bagi = a / b;
    return bagi;
}


void all(int tambah, int kurang, int kali, float bagi) {
    cout << tambah << endl;
    cout << kurang << endl;
    cout << kali << endl;
    cout << bagi << endl;

}
int main() {

    int a = 3;
    int b = 9;

    all(penjumlahan(a, b), pengurangan(a, b), perkalian(a, b), pembagian(a, b));
    

    return 0;
}