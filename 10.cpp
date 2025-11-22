#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node* top = nullptr;

    //Push operations
    Node* n1 = new Node{10, top}; top = n1;
    Node* n2 = new Node{20, top}; top = n2;
    Node* n3 = new Node{30, top}; top = n3;

    //Pop operation
    Node* temp = top;
    top = top->next;
    delete temp;

    //Peek operation
    int peek = top->data;

    //Display stack
    Node* current = top;
    while (current != nullptr) {
        cout << current->data << " ";
        current = current->next;
    }

    return 0;
}
