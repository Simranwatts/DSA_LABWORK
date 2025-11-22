#include <iostream>
using namespace std;

int main() {
    int stack[10];
    int top = -1;

    // ----- Push operations -----
    stack[++top] = 10;
    stack[++top] = 20;
    stack[++top] = 30;

    // ----- Pop operation -----
    int popped = stack[top--];

    // ----- Peek operation -----
    int peek = stack[top];

    // ----- Display operation -----
    for (int i = top; i >= 0; i--)
        cout << stack[i] << " ";

    return 0;
}
