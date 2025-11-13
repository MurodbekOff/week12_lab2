#include <iostream>
using namespace std;

void swap1(int* arr1, int* arr2, int size) {
    for (int i = 0; i < size; i++) {
        int temp = *arr1;
        *arr1 = *arr2;
        *arr2 = temp;
        arr1++;
        arr2++;
    }
}

int main() {
    int n;
    cin>>n;
    int a[n], b[n];

    for (int i = 0; i < n; i++) {
        cin>>a[i];
    }

    for (int i = 0; i < n; i++) {
        cin>>b[i];
    }

    swap1(a, b, n);

    for (int i = 0; i < n; i++) {
        cout<<a[i]<<" ";
    }
    cout<<endl;
    for (int i = 0; i < n; i++) {
        cout<<b[i]<<" ";
    }
    return 0;
}