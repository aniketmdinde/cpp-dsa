#include <bits/stdc++.h>
using namespace std;

int main() {
    
    int n=5;

    //Upper Half
    for(int i=1; i<=n; i++) {

        //left
        for(int j=1; j<=i; j++) {
            cout << "*";
        }

        //spaces
        for(int j=1; j<=2*(n-i); j++) {
            cout << " ";
        }

        //right
        for(int j=1; j<=i; j++) {
            cout << "*";
        }

        cout << endl;
    }

    //Lower Half
    for(int i=1; i<=n; i++) {

        //left
        for(int j=1; j<=n-i; j++) {
            cout << "*";
        }

        //spaces
        for(int j=1; j<=2*i; j++) {
            cout << " ";
        }

        //right
        for(int j=1; j<=n-i; j++) {
            cout << "*";
        }

        cout << endl;
    }

    return 0;
}
