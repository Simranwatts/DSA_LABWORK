#include <iostream>
using namespace std;

int main() {
    int base = 1000; 
    int size = 4;    

    int R = 3, C = 4;
    int r = 2, c = 3;

    int rowMajor = base + (r * C + c) * size;
    int colMajor = base + (c * R + r) * size;

    cout << rowMajor << " " << colMajor;

    return 0;
}
