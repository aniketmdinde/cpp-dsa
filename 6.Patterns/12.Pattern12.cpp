#include <bits/stdc++.h>
using namespace std;

int main() {

    int n=4;
    int start=0;
    
    for(int i=1; i<=n; i++) {

        //Left
        for (int j=1; j<=i; j++) {
            cout << j;
        }

        //Spaces
        for (int j=1; j<=2*(n-i); j++) {
            cout << " ";
        }

        //Right
        for (int j=1; j<=i; j++) {
            cout << (i-j+1);
        }

        cout << endl;
    }

    return 0;
}