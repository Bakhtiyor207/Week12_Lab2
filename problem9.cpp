#include <iostream>
#include <cstring>
using namespace std;

void normalize(char* str) {
    if (str[0] >= 'a' && str[0] <= 'z') {
        str[0] = str[0] - 'a' + 'A';
    }
    for (int i = 1; str[i] != '\0'; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] - 'A' + 'a';
        }
    }
}

int main() {
    char str[100];
    cin >> str;

    normalize(str);

    cout << str;

    return 0;
}
