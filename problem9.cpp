#include <iostream>
using namespace std;

double square(double x) {
    return x * x;
}

double cube(double x) {
    return x * x * x;
}

int main() {
    double num;
    cout << "Enter a number: ";
    cin >> num;

    double (*funcs[2])(double) = {square, cube};

    cout << "Square: " << funcs[0](num) << endl;
    cout << "Cube: " << funcs[1](num) << endl;

    return 0;
}