#include <iostream>
using namespace std;

int main() {
    int s1[10], s2[10];
    int top1 = -1, top2 = -1;

    //Enqueue operations (push into s1)
    s1[++top1] = 10;
    s1[++top1] = 20;
    s1[++top1] = 30;

    //Dequeue operation
    // Move all from s1 → s2
    while (top1 != -1)
        s2[++top2] = s1[top1--];

    int removed = s2[top2--];

    //Peek operation
    int peek = s2[top2];

    //Display queue (remaining elements in s2)
    for (int i = top2; i >= 0; i--)
        cout << s2[i] << " ";

    return 0;
}
