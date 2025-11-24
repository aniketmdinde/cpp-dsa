#include <bits/stdc++.h>
using namespace std;

void pascalTriangle(int n) {
    long long ans = 1;
    cout << ans << " ";

    for(int i=1; i<n; i++) {
        ans *= (n-i);
        ans /= i;
        cout << ans << " ";
    }
}

int main() {
    int row = 5;

    cout << "Pascal traingle row "<< row << ": " << endl;
    pascalTriangle(row);

    return 0;
}
