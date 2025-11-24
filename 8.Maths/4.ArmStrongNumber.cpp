#include <bits/stdc++.h>
using namespace std;

int main() {

    int n;
    cin >> n;

    int num = n;
    int sum = 0;

    while(num && sum <= n) {
        int lastDigit = num % 10;
        sum = sum + lastDigit * lastDigit * lastDigit;
        num = num / 10;
    }


    if(n == sum)
        cout << n << " is an Armstrong Number" << endl;
    else
        cout << n << " is not an Armstrong Number" << endl;

    return 0;
}
