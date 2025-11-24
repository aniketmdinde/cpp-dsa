#include <bits/stdc++.h>
using namespace std;

int main() {
    list<int> l;

    l.push_back(3);
    for(auto x: l)
        cout << x << " "; 
    cout << endl;

    l.emplace_back(2);
    for(auto x: l)
        cout << x << " "; 
    cout << endl;

    l.push_front(5);
    for(auto x: l)
        cout << x << " "; 
    cout << endl;

    l.emplace_front(9);
    for(auto x: l)
        cout << x << " "; 
    cout << endl;

    // remaining all same as vectors

    return 0;
}
