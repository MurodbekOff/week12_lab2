#include <iostream>
using namespace std;



int main() {
    string a;
    cin >> a;
    a[0] = toupper(a[0]);
    for (int i = 1; i<a.size(); i++) {
        a[i] = tolower(a[i]);
    }
    cout<<a<<endl;
    return 0;
}