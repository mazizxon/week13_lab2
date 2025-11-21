#include <iostream>
using namespace std;

int add(int a, int b) {
    return a + b;
}

int sub(int a, int b) {
    return a - b;
}

int mul(int a, int b) {
    return a * b;
}

int main() {
    int x, y, index;
    cout << "Enter two numbers: ";
    cin >> x >> y;
    cout << "Enter index (0=add, 1=sub, 2=mul): ";
    cin >> index;

    int (*funcs[3])(int, int) = {add, sub, mul};

    cout << "Result: " << funcs[index](x, y) << endl;

    return 0;
}