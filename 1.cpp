#include <iostream>
using namespace std;
int fib(int n) {
    if (n <= 1)
        return n;
    return fib(n - 1) + fib(n - 2);
}
int main() {
    int N = 10;   
    for (int i = 0; i < N; i++)
        cout << fib(i) << " ";
    return 0;
}
