#include <iostream>
#include <vector>
using namespace std;

vector<int> addOne(vector<int> &v) {
    int carry = 1;
    for (int i = v.size() - 1; i >= 0; i--) {
        int sum = v[i] + carry;
        v[i] = sum % 10;
        carry = sum / 10;
    }
    if (carry) {
        v.insert(v.begin(), carry);
    }
    return v;
}

int main() {
    vector<int> v;
    int digit;
    while (cin >> digit) {
        v.push_back(digit);
        if (cin.peek() == '\n') break;
    }

    v = addOne(v);

    for (int i = 0; i < v.size(); i++) {
        cout << v[i];
    }

    return 0;
}
