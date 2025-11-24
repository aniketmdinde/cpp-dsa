#include <bits/stdc++.h>
using namespace std;

void printNTimes(int i, int n) {

    //Base case
    if(i < 1)
        return;
    
    printNTimes(i-1, n);

    cout << i << endl; // causes backtrack since after recursion
}

int main() {

    int n;
    cin >> n;

    printNTimes(n,n);

    return 0;
}