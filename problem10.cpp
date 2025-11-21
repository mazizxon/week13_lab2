#include <iostream>
using namespace std;

int isEven(int num) {
    return num % 2 == 0;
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

    int (*funcs[1])(int) = {isEven};

    int count = 0;
    for (int i = 0; i < size; i++) {
        if (funcs[0](arr[i])) {
            count++;
        }
    }

    cout << "Even numbers: " << count << endl;

    return 0;
}