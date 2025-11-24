#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int arr[] = {1,2,3,4,3,2,5,7,6,8,9,0,3,5,8,6,5,3,2,4};

    int inputs[n];

    for(int i=0; i<n; i++) {
        int temp;
        cin >> temp;
        inputs[i] = temp;
    }

    //precompute
    map<int,int> mp;

    for(int i=0; i<sizeof(arr)/sizeof(int); i++) {
        mp[arr[i]]++;
    }

    //fetch
    for(int i=0; i<n; i++) {
        cout << "Occurences of " << inputs[i] << ": " << mp[inputs[i]] << endl;
    }
    
    return 0;
}