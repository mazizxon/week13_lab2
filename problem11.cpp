#include <iostream>
using namespace std;

double square(double x) {
    return x * x;
}

double cube(double x) {
    return x * x * x;
}

double apply(double x, double (*f)(double)) {
    return f(x);
}

int main() {
    double num;
    cout << "Enter a number: ";
    cin >> num;

    cout << "Square: " << apply(num, square) << endl;
    cout << "Cube: " << apply(num, cube) << endl;

    return 0;
}