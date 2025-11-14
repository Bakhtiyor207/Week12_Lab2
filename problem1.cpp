#include <iostream>
using namespace std;
int main() {
    const int size = 10;
    float *ptr, arr[size];
    ptr=arr;
    cout<<"Enter 10 grades: ";
    while (ptr<arr+size) {
        cin>>*ptr;
        *ptr *=0.33;
        ptr++;
    }
    ptr--;
    while (ptr>=arr) {
        cout<<*ptr<<" ";
        ptr--;
    }
    return 0;
}