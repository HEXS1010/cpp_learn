#include <iostream>
using namespace std;

/*
    Deklarasikan int a = 5, b = 8; dan dua pointer yang menunjuk keduanya. 
    Tukar nilai a dan b hanya dengan dereference.
*/

void tukar(int* a, int* b) {
    int t = *a;
    *a = *b;
    *b = t;
}

int main() {
    int a = 5;
    int b = 8;

    tukar(&a, &b);

    cout << a << " " << b << endl;

    return 0;
}