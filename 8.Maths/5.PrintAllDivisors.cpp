#include <bits/stdc++.h>
using namespace std;

int main() {

    int n;
    cin >> n;

    vector<int> divisors;

    //Better Approach
    for(int i=1; i*i<=n; i++) {
        if(n%i == 0) {
            divisors.push_back(i);

            if(n/i != i)
                divisors.push_back(n/i);
        }
    }

    sort(divisors.begin(), divisors.end());

    for(int divisor : divisors)
        cout << divisor << " ";
    cout << endl;
 
    // for(int i=1; i<=n; i++) {
    //     if(n%i == 0)
    //         cout << i << " ";
    // }
    // cout << endl;

    return 0;
}
