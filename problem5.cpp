#include <iostream>
using namespace std;

void reverseArray(int* ptrs[], int size) {
    int start = 0;
    int end = size - 1;

    while (start < end) {
        int* temp = ptrs[start];
        ptrs[start] = ptrs[end];
        ptrs[end] = temp;

        start++;
        end--;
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

    reverseArray(ptrs, size);

    cout << "Reversed using pointers: ";
    for (int i = 0; i < size; i++) {
        cout << *ptrs[i] << " ";
    }

    return 0;
}