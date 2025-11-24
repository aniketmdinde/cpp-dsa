#include <bits/stdc++.h>
using namespace std;

int main() {

    int n;
    cin >> n;

    int factorsCount = 0;

    for(int i=1; i*i<=n; i++) {
        if(n%i == 0) {
            factorsCount++;

            if(n/i != i)
                factorsCount++;
        }
    }

    if(factorsCount == 2)
        cout << n << " is a Prime Number" << endl;
    else
        cout << n << " is not a Prime Number" << endl;

    return 0;
}
