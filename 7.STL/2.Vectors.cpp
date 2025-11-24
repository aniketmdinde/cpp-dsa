#include <bits/stdc++.h>
using namespace std;

int main() {
    //Dynamic array - vector
    // vector<int> v;

    // v.push_back(1); //Add 1 at the end of array
    // v.emplace_back(2); //Add 2 at the end of array - Faster

    // cout << v[0] << endl;
    // cout << v[1] << endl;


    //Vector of pairs
    // vector<pair<int,int>> v;
    // v.push_back({1,2});
    // v.emplace_back(5,4); // automatically assumes it as a pair

    // cout << v[0].first << " " << v[0].second << endl;
    // cout << v[1].first << " " << v[1].second << endl;


    //Declaration and init
    // vector<int> v(5,10); //5 values with value 100
    // vector<int> v1(5); //5 values with garbage value or 0
    // vector<int> v2(v); //copy vector

    // cout << v[1] << endl;
    // cout << v1[1] << endl;
    // cout << v2[1] << endl;

    //Accessing and Iterating
    // vector<int> v = {20, 10, 15, 5, 7};

    // vector<int>::iterator it = v.begin(); //iterator of type vector with value assigned to memory of vector start
    // cout << *(it) << endl; //accessing value since points to memory

    // it++;
    // cout << *(it) << endl;

    // it = v.end(); //Points to position after the last element
    // it--;
    // cout << *(it) << endl;

    // vector<int>::reverse_iterator it1 = v.rend(); //Points to position before start - if decrement moves towards start
    // vector<int>::reverse_iterator it2 = v.rbegin(); //Points to last element position - if increment moves towards start

    // cout << v[0] << " " << v.at(1) << endl;
    // cout << v.back() << endl; //last element


    //Printing vector using iterator
    // vector<int> v = {10, 20, 30};

    // for(vector<int>::iterator it = v.begin(); it != v.end(); it++) {
    //     cout << *(it) << endl;
    // }


    //Printing vector using auto and iterator
    // vector<int> v = {10, 20, 30};

    // for(auto it = v.begin(); it != v.end(); it++) {
    //     cout << *(it) << endl;
    // }


    //Printing using for each loop
    // vector<int> v = {10, 20, 30};

    // for(auto x: v) {
    //     cout << x << endl; // since data in vector in int
    // }


    //Deleting elements in vector
    // vector<int> v = {10, 20, 30, 40, 50};

    // for(auto x: v)
    //     cout << x << " "; 
    // cout << endl;

    // //erasing one element
    // v.erase(v.begin()+1);
    
    // for(auto x: v)
    //     cout << x << " "; 
    // cout << endl;

    // //erasing multiple elements
    // v.erase(v.begin()+1, v.begin()+3); // start(inc) to end(exc)

    // for(auto x: v)
    //     cout << x << " "; 
    // cout << endl;


    //Inserting elements in vector
    // vector<int> v = {10, 20, 30, 40, 50};
    // v.insert(v.begin(), 5); //insert at begining

    // for(auto x: v)
    //     cout << x << " "; 
    // cout << endl;

    // v.insert(v.begin()+1, 2, 45); // insert 2 10s
    // for(auto x: v)
    //     cout << x << " "; 
    // cout << endl;

    // vector<int> v1(2,50); // {50,50}
    // v.insert(v.begin()+2, v1.begin(), v1.end());
    // for(auto x: v)
    //     cout << x << " "; 
    // cout << endl;


    //Other functions
    vector<int> v = {10, 20, 30, 40, 50};

    cout << v.size() << endl;

    for(auto x: v)
        cout << x << " "; 
    cout << endl;

    v.pop_back(); // removes last element

    for(auto x: v)
        cout << x << " "; 
    cout << endl;

    vector<int> v1 = {1,2,3};
    vector<int> v2 = {10,20,30};

    cout << "V1: ";
    for(auto x: v1)
        cout << x << " "; 
    cout << endl;

    cout << "V2: ";
    for(auto x: v2)
        cout << x << " "; 
    cout << endl;

    v1.swap(v2); // swaps 2 vectors

    cout << endl << "After Swap" << endl;

    cout << "V1: ";
    for(auto x: v1)
        cout << x << " "; 
    cout << endl;

    cout << "V2: ";
    for(auto x: v2)
        cout << x << " "; 
    cout << endl;

    v.clear(); //deletes all the elements in vector
    cout << v.empty() << endl; //checks if vector is empty

    return 0;
}
