#include <iostream>
using namespace std;

int* append(int arr[], int size, int value) {
    int* newArr = new int[size + 1];

    for (int i = 0; i < size; i++) {
        newArr[i] = arr[i];
    }

    newArr[size] = value;
    return newArr;
}

int main() {
    int size;
    cout << "Enter size: ";
    cin >> size;

    int* arr = new int[size];
    cout << "Enter numbers: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    int value;
    cout << "Enter value to append: ";
    cin >> value;

    int* newArr = append(arr, size, value);

    cout << "New array: ";
    for (int i = 0; i < size + 1; i++) {
        cout << newArr[i] << " ";
    }

    delete[] arr;
    delete[] newArr;
    return 0;
}