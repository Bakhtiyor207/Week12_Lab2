#include <iostream>
using namespace std;

void sumArrays(const double* arr1, const double* arr2, double* sum, int size) {
    for (int i = 0; i < size; i++) {
        *(sum + i) = *(arr1 + i) + *(arr2 + i);
    }
}

int main() {
    int size;
    cin >> size;

    double* a = new double[size];
    double* b = new double[size];
    double* s = new double[size];

    for (int i = 0; i < size; i++) cin >> *(a + i);
    for (int i = 0; i < size; i++) cin >> *(b + i);

    sumArrays(a, b, s, size);

    for (int i = 0; i < size; i++) {
        cout << *(s + i);
        if (i + 1 < size) cout << " ";
    }

    delete[] a;
    delete[] b;
    delete[] s;
    return 0;
}
