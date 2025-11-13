#include <iostream>
using namespace std;

void power(double* n, const int* p) {
    double temp = 1;
    for (int i = 0; i<*p; i++) {
        temp *= *n;
    }
    *n = temp;
}

int main() {
    double a;
    int n;
    cin>>a;
    cin>>n;
    power(&a, &n);
    cout<<a;

    return 0;
}