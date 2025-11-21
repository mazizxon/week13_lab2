#include <iostream>
using namespace std;

bool greaterThan10(int num) {
    return num > 10;
}

int main() {
    int size;
    cout << "Enter array size: ";
    cin >> size;

    int arr[size];
    cout << "Enter " << size << " numbers: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    int count = 0;
    bool (*funcPtr)(int) = greaterThan10;

    for (int i = 0; i < size; i++) {
        if (funcPtr(arr[i])) {
            count++;
        }
    }

    cout << "Numbers greater than 10: " << count << endl;

    return 0;
}