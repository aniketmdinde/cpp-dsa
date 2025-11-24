#include <bits/stdc++.h>
using namespace std;

int main() {
    multiset<int> st;

    st.insert(1); //{1}
    st.insert(1); //{1,1}
    st.insert(1); //{1,1,1}
    st.emplace(2); //{1,1,1,2}

    for(auto x : st)
        cout << x << " ";
    cout << endl;

    cout << "Count 1: " << st.count(1) << endl;

    st.erase(1); //erases all occurences of 1 {2}
    for(auto x : st)
        cout << x << " ";
    cout << endl;

    st.insert(1); //{1,2}
    st.insert(1); //{1,1,2}
    st.insert(1); //{1,1,1,2}

    // erase only once occurence
    st.erase(st.find(1)); //erases address i.e. iterator - {1,1,2}
    for(auto x : st)
        cout << x << " ";
    cout << endl;

    //erase range
    auto it1 = st.find(1);
    auto it2 = next(it1, 2); // next occurance of 1
    st.erase(it1, it2); //{2}
    for(auto x : st)
        cout << x << " ";
    cout << endl;
    
    return 0;
}
