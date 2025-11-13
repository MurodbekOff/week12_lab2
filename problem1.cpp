#include <iostream>
using namespace std;



int main() {
    const int SIZE = 10;
    float *ptr, arr[SIZE];

    for (ptr = arr; ptr < arr + SIZE; ptr++) {
        cin>>*ptr;
        *ptr = (*ptr)*0.3;
    }

    for (ptr = arr+SIZE-1; ptr >= arr; ptr--) {
        cout<<*ptr<<" ";
    }
    return 0;
}