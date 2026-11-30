#include <iostream>
using namespace std;

/*
    Tuliskan fungsi void naikkan(int *p) yang menambah nilai yang ditunjuk sebanyak 10.
    Panggil dengan variabel biasa dan dengan elemen array.
*/

void naikkan(int* p) {
    *p += 10;
};

int main() {
    int n = 10;
    int arr[5] = {20, 90, 80, 30, 40};

    naikkan(&n);

    cout << n << endl;
    cout << "=========" << endl;
    cout << endl;

    for(int i = 0; i < 5; i++) {
        naikkan(&arr[i]);
    }

    for(int i = 0; i < 5; i++) {
        cout << arr[i] << endl;
    }


    return 0;
}