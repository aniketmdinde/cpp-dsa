#include <bits/stdc++.h>
using namespace std;

int main() {
    //Declaration
    map<int, int> mp1;

    //Data type of keys and values can be anything
    map<int, pair<int,int>> mp2;
    map<pair<int,int>, int> mp3;

    //Storing and accessing values
    map<int,int> m;

    m[1] = 1; //m[key]=value
    m.insert({3,2}); //key=3, value=2
    m.emplace(2,4); //key=2, value=4

    for(auto x : m)
        cout << x.first << " : " << x.second << endl;

    //accessing something which is not present
    cout << m[5] << endl; //returns 0

    //find elements
    auto it1 = m.find(3); // find key if not found points to end
    auto data = *it1;
    cout << data.second;

    //lower and upper bounds
    auto it2 = m.lower_bound(2);
    auto it3 = m.upper_bound(3);

    //remaining erase, swap, size, emty are same
    
    return 0;
}
