#include <bits/stdc++.h>
using namespace std;

int main() {
    
    for(int i=1; i<=5; i++) {
        
        // Spaces
        for(int j=1; j<=5-i; j++) {
            cout << " ";
        }

        //Stars
        for(int j=1; j<=2*i-1; j++) {
            cout << "*";
        }

        cout << endl;
    }

    return 0;
}
