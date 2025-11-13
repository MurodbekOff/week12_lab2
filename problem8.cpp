#include <iostream>
#include <vector>
using namespace std;

vector<int> addOne(vector<int>&v) {
    v[v.size()-1] += 1;
    return v;
}

int main() {
    vector <int> v = {1, 2, 3};
    vector res = addOne(v);
    int result = 0;
    for (int i = 0; i < res.size(); i++) {
        result = result*10+res[i];
    }
    cout << result << endl;
    return 0;
}