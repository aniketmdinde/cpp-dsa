#include <bits/stdc++.h>
using namespace std;

int main() {
    deque<int> dq;

    dq.push_back(3);
    for(auto x: dq)
        cout << x << " "; 
    cout << endl;

    dq.emplace_back(2);
    for(auto x: dq)
        cout << x << " "; 
    cout << endl;

    dq.push_front(5);
    for(auto x: dq)
        cout << x << " "; 
    cout << endl;

    dq.emplace_front(9);
    for(auto x: dq)
        cout << x << " "; 
    cout << endl;

    dq.pop_back();
    for(auto x: dq)
        cout << x << " "; 
    cout << endl;

    dq.pop_front();
    for(auto x: dq)
        cout << x << " "; 
    cout << endl;

    cout << dq.front() << endl;
    cout << dq.back() << endl;

    // remaining all same as vectors and lists

    return 0;
}
