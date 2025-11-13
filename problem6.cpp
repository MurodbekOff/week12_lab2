#include <iostream>
using namespace std;

bool is_in(const int* arr1, const int* arr2, int size1, int size2){
    const int *p1=arr1;
    const int *p2=arr2;
    bool present = false;
    for (int i = 0; i < size1; i++) {
        p2 = arr2;
        for (int j = 0; j < size2; j++) {
            if (*p1 == *p2) {
                present = true;
                break;
            }
            p2++;
        }
        if (!present) return 0;
        p1++;
        present = false;
    }
    return 1;
}

int main() {
    int n, n1;
    cin>>n;
    int a[n];
    for (int i = 0; i < n; i++) {
        cin>>a[i];
    }
    cin>>n1;
    int b[n1];
    for (int i = 0; i < n1; i++) {
        cin>>b[i];
    }

    cout<<is_in(a, b, n, n1);
    return 0;
}