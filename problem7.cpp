#include <iostream>
using namespace std;

void power(double* n, const int* p) {
    double base = *n;
    int exp = *p;
    double result = 1;

    for (int i = 0; i < exp; i++) {
        result *= base;
    }

    *n = result;
}

int main() {
    double num;
    int powv;

    cout << "Enter the base: ";
    cin >> num;

    cout << "Enter the power: ";
    cin >> powv;

    power(&num, &powv);

    cout << num;

    return 0;
}
