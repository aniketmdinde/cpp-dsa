#include <bits/stdc++.h>
using namespace std;

int main() {
    unordered_set<int> st;

    st.insert(1); 
    st.insert(2); 
    st.insert(2); 
    st.insert(4); 
    st.emplace(3);
    st.emplace(5);
    st.emplace(7); 

    // begin, end, rbegin, rend, size, empty, swap, etc. remains same

    for(auto x : st)
        cout << x << " ";
    cout << endl;

    auto it1 = st.find(3); //returns an iterator pointing to 3
    cout << *(it1) << endl;

    auto it2 = st.find(8); //returns st.end() since not found

    st.erase(4); //find and delete 4
    for(auto x : st)
        cout << x << " ";
    cout << endl;

    //set has count 1 or 0 for every element since store only unique values
    int count1 = st.count(1);
    int count2 = st.count(8);

    cout << "Count 1: " << count1 << endl;
    cout << "Count 8: " << count2 << endl;

    //constant time deletion
    auto it = st.find(2);
    st.erase(it); //{1,3,5,7}

    for(auto x : st)
        cout << x << " ";
    cout << endl;

    return 0;
}
