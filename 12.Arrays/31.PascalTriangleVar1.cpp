#include <bits/stdc++.h>
using namespace std;

int find_nCr(int n, int r) {
    int result = 1;

    for(int i=0; i<r; i++) {
        result *= (n-i);
        result /= (i+1);
    }

    return result;
}

int pascalTriangle(int row, int column) {
    return find_nCr(row-1, column-1);
}

int main() {
    int row = 5;
    int column = 3;

    cout << "Element at " << row << "th row and " << column << "th column: " << pascalTriangle(row,column);

    return 0;
}
