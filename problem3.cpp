#include <iostream>
using namespace std;

bool ismirrored(const int* a, const int* b, int size) {
    b += size-1;
    for (int i = 0; i < size; i++) {
        if (*a != *b) {
            return false;
        }
    }
    return true;
}

int main() {
    int n;
    cin>>n;
    int a[n], b[n];
    int* c;

    for (int i = 0; i < n; i++) {
        cin>>a[i];
    }

    for (int i = 0; i < n; i++) {
        cin>>b[i];
    }
    if (ismirrored(a, b, n)) cout<<"true"<<endl;
    else cout<<"false"<<endl;
}