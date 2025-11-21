#include <iostream>
using namespace std;

int main() {
    int arr[5];
    cout << "Enter 5 numbers: ";
    for (int i = 0; i < 5; i++) {
        cin >> arr[i];
    }

    int* ptrs[5];
    for (int i = 0; i < 5; i++) {
        ptrs[i] = &arr[i];
    }

    cout << "Reverse order: ";
    for (int i = 4; i >= 0; i--) {
        cout << *ptrs[i] << " ";
    }

    return 0;
}