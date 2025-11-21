#include <iostream>
using namespace std;

double average(double* ptrs[], int size) {
    double sum = 0;

    for (int i = 0; i < size; i++) {
        sum += *ptrs[i];
    }

    return sum / size;
}

int main() {
    int size;
    cout << "Enter size: ";
    cin >> size;

    double arr[size];
    cout << "Enter numbers: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    double* ptrs[size];
    for (int i = 0; i < size; i++) {
        ptrs[i] = &arr[i];
    }

    cout << "Average: " << average(ptrs, size) << endl;

    return 0;
}