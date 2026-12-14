#include <iostream>
using namespace std;

int terkecil(int arr[], int n) {
    kecil = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > kecil) {
           kecil = arr[i];
        }
    }
    return kecil;
};

int main() {
    int arr[4] = {4, 3, 1, 2};
    int kecil;

    terkecil(arr, 4, kecil);

    cout << kecil << endl;
    return 0;
}