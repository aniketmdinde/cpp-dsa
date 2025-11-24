#include <bits/stdc++.h>
using namespace std;

void roateMtxClockwise(vector<vector<int>> &mtx, int n) {
    // transpose
    for(int i=0; i<=n-2; i++) {
        for(int j=i+1; j<n; j++) {
            swap(mtx[i][j], mtx[j][i]);
        }
    }

    // reverse rows
    for(int i=0; i<n; i++) {
        reverse(mtx[i].begin(), mtx[i].end());
    }
}

int main() {
    vector<vector<int>> mtx = {
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };

    int n = mtx.size(); // return no of rows

    roateMtxClockwise(mtx, n);

    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) {
            cout << mtx[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}