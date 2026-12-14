#include <iostream>
using namespace std;

void swap(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

// bubble sort
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        bool swapped = false;
        for (int j = 0; j < n-2-i; j++) {
            if (arr[j] > arr[j + 1]) {
                swapped(arr[j], arr[j + 1]);
                swapped = true;
            }
        }

        if (swapped == false) {
            break;
        }
    }
};

void hasil(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << ", ";
    }
    cout << endl;
};

int main() {
    int arr[4] = {6, 1, 3, 5};
    int n = 4;

    bubbleSort(arr, n); 
    hasil(arr, n);
    return 0;
}