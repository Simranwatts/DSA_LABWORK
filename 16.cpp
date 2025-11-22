#include <iostream>
using namespace std;

int main() {
    int tree[15];

    //Creating binary tree using array representation
    tree[0] = 10;     // root
    tree[1] = 20;     // left child of 10
    tree[2] = 30;     // right child of 10
    tree[3] = 40;     // left child of 20
    tree[4] = 50;     // right child of 20
    tree[5] = 60;     // left child of 30
    tree[6] = 70;     // right child of 30

    //Display tree array
    for (int i = 0; i < 7; i++)
        cout << tree[i] << " ";

    return 0;
}
