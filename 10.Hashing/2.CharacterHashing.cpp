#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    char inputs[5];
    for(int i=0; i<5; i++) {
        char temp;
        cin >> temp;
        inputs[i] = temp;
    }

    //hash
    int hash[26] = {0};

    //precompute
    for(int i=0; i<s.size(); i++) {
        hash[s[i] - 'a'] += 1;
    }

    //fetch
    for(int i=0; i<5; i++) {
        cout << "Occurences of " << inputs[i] << ": " << hash[inputs[i] - 'a'] << endl;
    }
    
    return 0;
}
