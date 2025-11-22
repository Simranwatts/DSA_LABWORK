#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    //Create linked list: 10 → 20 → 30 → 40 → 50 
    Node* n1 = new Node{10, nullptr};
    Node* n2 = new Node{20, nullptr};
    Node* n3 = new Node{30, nullptr};
    Node* n4 = new Node{40, nullptr};
    Node* n5 = new Node{50, nullptr};

    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n5;

    Node* head = n1;

    //Delete by value (delete value = 30)
    int value = 30;
    Node* temp = head;
    Node* prev = nullptr;

    while (temp != nullptr && temp->data != value) {
        prev = temp;
        temp = temp->next;
    }
    if (temp != nullptr) {
        if (prev == nullptr)
            head = head->next;
        else
            prev->next = temp->next;
        delete temp;
    }

    //Delete by position (delete node at position = 2)
    int pos = 2;
    temp = head;
    prev = nullptr;

    for (int i = 0; i < pos && temp != nullptr; i++) {
        prev = temp;
        temp = temp->next;
    }
    if (temp != nullptr) {
        if (prev == nullptr)
            head = head->next;
        else
            prev->next = temp->next;
        delete temp;
    }

    //Display final list 
    Node* cur = head;
    while (cur != nullptr) {
        cout << cur->data << " ";
        cur = cur->next;
    }

    return 0;
}
