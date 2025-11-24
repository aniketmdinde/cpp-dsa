#include <bits/stdc++.h>
using namespace std;

int main() {
    set<int> st;

    st.insert(1); //{1}
    st.insert(2); //{1,2}
    st.insert(2); //{1,2}
    st.insert(4); //{1,2,4}
    st.emplace(3); //{1,2,3,4}
    st.emplace(5); //{1,2,3,4,5}
    st.emplace(7); //{1,2,3,4,5,7}

    // begin, end, rbegin, rend, size, empty, swap, etc. remains same

    for(auto x : st)
        cout << x << " ";
    cout << endl;

    auto it1 = st.find(3); //returns an iterator pointing to 3
    cout << *(it1) << endl;

    auto it2 = st.find(8); //returns st.end() since not found

    st.erase(4); //find and delete 4 - takes logarithmic time {1,2,3,5,7}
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

    //range deletion
    auto it3 = st.find(3);
    auto it4 = st.find(7);
    st.erase(it3, it4); //{1,7} [start, end)

    for(auto x : st)
        cout << x << " ";
    cout << endl;

    //Lower and upper bound
    auto it5 = st.lower_bound(1);
    auto it6 = st.upper_bound(7);

    return 0;
}
