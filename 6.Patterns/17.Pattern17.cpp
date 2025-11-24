#include <bits/stdc++.h>
using namespace std;

int main() {
    int n=5;
    
    for(int i=1; i<=n; i++) {
        char letter = 'A';
        
        // Spaces
        for(int j=1; j<=n-i; j++) {
            cout << " ";
        }

        //Letters
        int breakpoint = (2*i-1)/2;
        for(int j=1; j<=2*i-1; j++) {
            
            cout << letter;

            if(j>breakpoint)
                letter--;
            else
                letter++;
        }

        cout << endl;
    }

    return 0;
}
