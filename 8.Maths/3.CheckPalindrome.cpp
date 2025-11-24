#include <bits/stdc++.h>
using namespace std;

int reverse(int n) {
    int reverseNumber = 0;

    while(n) {
        int lastDigit = n % 10;
        reverseNumber = reverseNumber*10 + lastDigit;
        n /= 10;
    }

    return reverseNumber;
}

int main() {

    // int n;
    // cin >> n;

    // if(n < 0) {
    //     cout << n << " is not a Palindrome" << endl;
    //     return 0;
    // }

    // int reverseNumber = reverse(n);

    // if(n == reverseNumber)
    //     cout << n << " is a Palindrome" << endl;
    // else
    //     cout << n << " is not a Palindrome" << endl;

    // return 0;


    //half reverse
    int n;
    cin >> n;

    int num = n;
    int halfRevNum = 0;

    if(n < 0) {
        cout << n << " is not a Palindrome" << endl;
        return 0;
    }

    while(num > halfRevNum) {
        int lastDigit = num % 10;
        halfRevNum = halfRevNum*10 + lastDigit;
        num /= 10;
    }

    if(num == halfRevNum || num == halfRevNum/10)
        cout << n << " is a Palindrome" << endl;
    else
        cout << n << " is not a Palindrome" << endl;

    return 0;
}
