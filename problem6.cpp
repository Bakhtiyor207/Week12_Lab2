#include <iostream>
using namespace std;

bool is_in(const int* arr1, const int* arr2, int size1, int size2) {
    const int* p1 = arr1;
    const int* p2;

    for (int i = 0; i < size1; i++) {
        p2 = arr2;
        bool found = false;

        for (int j = 0; j < size2; j++) {
            if (*p1 == *p2) {
                found = true;
                break;
            }
            p2++;
        }

        if (!found) return false;
        p1++;
    }

    return true;
}

int main() {
    int s1, s2;
    cin >> s1 >> s2;

    int a1[s1], a2[s2];

    for (int i = 0; i < s1; i++) cin >> a1[i];
    for (int i = 0; i < s2; i++) cin >> a2[i];

    cout << is_in(a1, a2, s1, s2);

    return 0;
}
