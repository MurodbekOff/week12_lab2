#include <iostream>
using namespace std;

int evenCount(const int* a, int size) {
    int evencounter = 0;
    for (int i = 0; i < size; i++) {
        if (*a % 2 == 0) {
            evencounter++;
        }
        a++;
    }
    return evencounter;
}

int main() {
    int n;
    cin>>n;
    int a[n];
    int *ptr = a;

    for (int i = 0; i < n; i++) {
        cin>>a[i];
    }

    cout<<evenCount(a, n)<<endl;
    return 0;
}