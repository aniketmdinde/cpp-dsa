#include <bits/stdc++.h>
using namespace std;

int main() {

    int n;
    cin >> n;

    int reverseNumber = 0;

    while(n) {
        int lastDigit = n % 10;
        reverseNumber = reverseNumber*10 + lastDigit;
        n /= 10;
    }
    cout << "Reversed Number: " << reverseNumber << endl;

    return 0;
}
