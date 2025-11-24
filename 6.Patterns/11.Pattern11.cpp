#include <bits/stdc++.h>
using namespace std;

int main() {

    int start=0;
    
    for(int i=1; i<=5; i++) {

        //For odd: start 1
        //For even: start 0
        start = (i%2) ? 1 : 0;

        for (int j=1; j<=i; j++) {
            cout << start << " ";

            //flip
            start = 1 - start;
        }

        cout << endl;
    }

    return 0;
}
