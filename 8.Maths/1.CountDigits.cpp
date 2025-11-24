#include <bits/stdc++.h>
using namespace std;

int main() {

    int n;
    cin >> n;

    int count = 0;

    //Using log
    count = (int)(log10(n) + 1);
    cout << "Count: " << count << endl;


    //Using modulo
    // while(n) {
    //     // int lastDigit = n % 10;
    //     count += 1;
    //     n /= 10;
    // }
    // cout << "Count: " << count << endl;

    return 0;
}
