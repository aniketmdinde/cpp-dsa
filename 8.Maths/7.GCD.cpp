#include <bits/stdc++.h>
using namespace std;

int main() {

    // int n1, n2;
    // cin >> n1 >> n2;

    // int gcd = 0;

    // for(int i=1; i<=min(n1,n2); i++) {
    //     if(n1%i==0 && n2%i==0)
    //         gcd = i;
    // }

    // cout << "GCD of " << n1 << " and " << n2 << ": " << gcd << endl;

    //Better approach
    int n1, n2;
    cin >> n1 >> n2;

    int a = n1;
    int b = n2;

    int gcd = 0;

    while(a>0 && b>0) {
        if(a>b)
            a = a%b;
        else
            b = b%a;
    }

    if(a == 0)
        gcd = b;
    else
        gcd = a;

    cout << "GCD of " << n1 << " and " << n2 << ": " << gcd << endl;

    return 0;
}
