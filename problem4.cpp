#include <iostream>
using namespace std;

void sumArrays(const double* arr1, const double* arr2, double* sum, int size) {
    for (int i = 0; i < size; i++) {
        *sum = *arr1+*arr2;
        sum++; arr1++; arr2++;
    }
}

int main() {
    int n;
    cin>>n;
    double a[n], b[n], c[n];
    for (int i = 0; i < n; i++) {
        cin>>a[i];
    }
    for (int i = 0; i < n; i++) {
        cin>>b[i];
    }

    sumArrays(a, b, c, n);
    double* ptr = c;
    for (int i = 0; i < n; i++) {
        cout<<*ptr<<" ";
        ptr++;
    }
    return 0;
}