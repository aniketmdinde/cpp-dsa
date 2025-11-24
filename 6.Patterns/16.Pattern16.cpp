#include <bits/stdc++.h>
using namespace std;

int main() {
    int n=5;
    char letter='A';
    
    for(int i=1; i<=n; i++) {
        letter='A'+i-1;
        for (int j=1; j<=i; j++) {
            cout << letter;
        }

        cout << endl;
    }

    return 0;
}
