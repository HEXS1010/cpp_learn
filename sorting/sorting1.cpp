#include <iostream>
using namespace std;

// bagaimana kita membalikan nilai a dan b
void swap(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int a = 10;
    int b = 1;

    swap(a, b);

    cout << a << endl;
    cout << b << endl;

    return 0;
}