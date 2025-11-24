#include <bits/stdc++.h>
using namespace std;

// void printNTimes(int i, int n) {

//     //Base case
//     if(i > n)
//         return;

//     printNTimes(i+1, n);

//     cout << i << endl;
// }

void printNTimes(int i, int n) {

    //Base case
    if(i < 1)
        return;

    cout << i << endl;
    
    printNTimes(i-1, n);
}

int main() {

    int n;
    cin >> n;

    printNTimes(n,n);
    // printNTimes(1,n);

    return 0;
}