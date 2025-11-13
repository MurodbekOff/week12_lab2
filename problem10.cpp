#include <iostream>
#include <vector>
using namespace std;

int singleNum(vector<int> vec) {
    string a = "";
    bool flag = false;
    for (int n: vec) {
        for (int j: a) {
            if (char(n) == j)
                a[j] = ' ';
                flag = true;
        }
        if (!flag) a+=char(n);
        flag = false;
    }

    int result;
    for (char b: a)
        if (b != ' ') result = int(b);
    return result;
}

int main(){
    vector<int> v;
    int t;

    while(cin>>t && t!=0){
        v.push_back(t);}
    cout<<singleNum(v);

    return 0;
}