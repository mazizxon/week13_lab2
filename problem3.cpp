#include <iostream>
using namespace std;

int* getEvenNumbers(int arr[], int size, int& newSize) {
    newSize = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 == 0) newSize++;
    }

    int* evenArr = new int[newSize];
    int index = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 == 0) {
            evenArr[index] = arr[i];
            index++;
        }
    }

    return evenArr;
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

    int newSize;
    int* evenArr = getEvenNumbers(arr, size, newSize);

    cout << "Even numbers: ";
    for (int i = 0; i < newSize; i++) {
        cout << evenArr[i] << " ";
    }

    delete[] evenArr;
    return 0;
}