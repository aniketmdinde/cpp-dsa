#include <bits/stdc++.h>
using namespace std;

bool comp(pair<int,int> p1, pair<int,int> p2) {
    if(p1.second < p2.second )
        return true;

    if(p1.second > p2.second )
        return false;

    //second values equal
    if(p1.first > p2.first )
        return true;

    return false;
}

int main() {
    // vector<int> a = {1,5,3,2};
    // // int a[] = {1,5,3,2};
    // // int n = sixeof(a)/sizeof(int);

    // for(auto x:a)
    //     cout << x << " ";
    // cout << endl;

    // sort(a.begin(), a.end()); // sorts array: a->start, a+n->end
    // // sort(a, a+n);

    // for(auto x:a)
    //     cout << x << " ";
    // cout << endl;

    // sort(a.begin(), a.end(), greater<int>()); // sorts in descending order
    // // sort(a, a+n, greater<int>());

    // for(auto x:a)
    //     cout << x << " ";
    // cout << endl;

    // //Using own comparator
    // pair<int,int> b[] = {{1,2},{2,1},{4,1}};
    // int n = sizeof(b)/sizeof(pair<int,int>);

    // for(auto x:b)
    //     cout << x.first << " : " << x.second << endl;

    // //sort according to second element
    // //if second element same sort using 1st element but in descending

    // sort(b, b+n, comp);

    // for(auto x:b)
    //     cout << x.first << " : " << x.second << endl;


    
    int num1 = 7;
    int count1 = __builtin_popcount(num1); // returns number of parity or set bits in binary of a given number
    cout << "Parity in " << num1 << ": " << count1 << endl;

    long long num2 = 165786578687;
    int count2 = __builtin_popcountll(num2); // returns number of parity or set bits in binary of a given number
    cout << "Parity in " << num2 << ": " << count2 << endl;



    //Finding all permutations of a string
    string s = "312";

    //sort first since permutation done and stopped based on lexicographic structure
    sort(s.begin(), s.end());

    do {
        cout << s << endl;
    }while (next_permutation(s.begin(), s.end()));

    int c[] = {1,5,3,2};
    int n = sizeof(c)/sizeof(int);

    int maxIt = *max_element(c, c+n); //return iterator containing max element
    cout << maxIt << endl;
    
    return 0;
}
