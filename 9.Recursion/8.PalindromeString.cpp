#include <bits/stdc++.h>
using namespace std;

bool isPalindrome(string s, int i, int n) {
    if(i >= n/2)
        return true;

    if(s[i] != s[n-i-1])
        return false;

    return isPalindrome(s, i+1, n);
}

int main() {
    string s;
    cin >> s;

    if(isPalindrome(s, 0, s.size())) {
        cout << s << " is a Palindrome" << endl;
    } else {
        cout << s << " is not a Palindrome" << endl;
    }

    return 0;
}
