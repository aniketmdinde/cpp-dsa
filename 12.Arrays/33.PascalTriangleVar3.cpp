#include <bits/stdc++.h>
using namespace std;

vector<int> generateRow(int row) {
    long long ans = 1;

    vector<int> result;
    result.push_back(ans);

    for(int col=1; col<row; col++) {
        ans *= (row-col);
        ans /= col;
        result.push_back(ans);
    }

    return result;
}

vector<vector<int>> pascalTriangle(int n) {
    vector<vector<int>> result;

    for(int i=1; i<=n; i++) {
        result.push_back(generateRow(i));
    }

    return result;
}

int main() {
    int n = 5;

    cout << "Pascal traingle of " << n << "rows:" << endl;

    vector<vector<int>> ans(pascalTriangle(n));

    for(vector<int> a : ans) {
        for(int element: a) {
            cout << element << " ";
        }
        cout << endl;
    }

    return 0;
}
