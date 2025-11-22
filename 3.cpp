#include <iostream>
using namespace std;
int main() {
    int arr[20] = {10, 20, 30, 40, 50};
    int n = 5;   // current size

    // Traverse 
    cout << "Array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

    //Insert (insert 25 at index 2) 
    int pos = 2;
    int value = 25;
    for (int i = n; i > pos; i--)
        arr[i] = arr[i - 1];
    arr[pos] = value;
    n++;

    cout << "After Insertion: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

    // Delete (delete element at index 3) 
    int delPos = 3;
    for (int i = delPos; i < n - 1; i++)
        arr[i] = arr[i + 1];
    n--;

    cout << "After Deletion: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
    return 0;
}
