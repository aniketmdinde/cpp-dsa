#include <bits/stdc++.h>
using namespace std;

void printNTimes(int i, int n) {

    //Base case
    if(i > n)
        return;

    cout << "Hello" << endl;

    printNTimes(i+1, n);
}

int main() {

    int n;
    cin >> n;

    printNTimes(1,n);

    return 0;
}