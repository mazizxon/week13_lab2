#include <iostream>
using namespace std;

void incrementOdd(int* ptrs[], int size) {
    for (int i = 0; i < size; i++) {
        if (*ptrs[i] % 2 != 0) {
            (*ptrs[i])++;
        }
    }
}

int main() {
    int size;
    cout << "Enter size: ";
    cin >> size;

    int arr[size];
    cout << "Enter numbers: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    int* ptrs[size];
    for (int i = 0; i < size; i++) {
        ptrs[i] = &arr[i];
    }

    incrementOdd(ptrs, size);

    cout << "After incrementing odd numbers: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}