#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next = nullptr;
};

int main() {
    // new: menyimpan data di heap memori {dynamic memory allocation}
    Node* node_1 = new Node;
    node_1->data = 10;

    Node* node_2 = new Node;
    node_2->data = 20;

    Node* node_3 = new Node;
    node_3->data = 50;

    Node* node_4 = new Node;
    node_4->data = 60;

    node_1->next = node_2;
    node_2->next = node_3;
    node_3->next = node_4;

    Node* p = node_1;

    while(p != nullptr) {
        cout << "data: " << p->data << " next: " << p->next << endl;
        p = p->next;
    }

    cout << "NULL" << endl;
    return 0;
}