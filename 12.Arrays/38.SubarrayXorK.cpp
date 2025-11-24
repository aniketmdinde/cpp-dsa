#include <bits/stdc++.h>
using namespace std;

int subarrayXorK(int arr[], int n, int k) {
    int count = 0;
    int xr = 0;
    unordered_map<int, int> mp;

    mp[0] = 1;

    for(int i=0; i<n; i++) {
        xr = xr ^ arr[i];
        int x = xr ^ k;
        count = count + mp[x]; // if x exist add its count else create new entry with value 0
        mp[xr]++; // increment x in map to have value 1
    }

    return count;
}

int main() {
    int arr[] = {4, 2, 2, 6, 4};
    int n = sizeof(arr)/sizeof(int);
    int k = 6;

    int ans = subarrayXorK(arr, n, k);

    cout << "Number of subarrays with XOR " << k << ": " << ans << endl;

    return 0;
}
