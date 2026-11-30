#include <iostream>
using namespace std;

struct Mhs {
    int nim;
    float ipk;
};

int main() {
    Mhs made = {123, 3.5};

    Mhs* p = &made;
    p->ipk = 3.1;
    
    cout << made.ipk << endl;
    cout << p->ipk << endl;
}