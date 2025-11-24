#include <bits/stdc++.h>
using namespace std;

void SumParametrized(int i, int sum) {

    if(i < 1) {
        cout << "Sum Parameterized: " << sum << endl;
        return;
    }
    
    SumParametrized(i-1, sum+i);
}

int SumFunctional(int n) {

    if(n == 0)
        return 0;
    
    return n + SumFunctional(n-1);
}

int main() {

    int n;
    cin >> n;

    SumParametrized(n, 0);
    cout << "Sum Functional: " << SumFunctional(n) << endl;

    return 0;
}