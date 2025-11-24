#include <bits/stdc++.h>
using namespace std;

int largestSubarrayWithZeroSum(int arr[], int n) {
    int length = 0;
    int sum = 0;

    map<int, int> mp;

    for(int i=0; i<n; i++) {
        sum = sum + arr[i];

        if(sum == 0) {
            length = i+1;
        } else {
            if(mp.find(sum) != mp.end()) {
                length = max(length, i-mp[sum]);
            } else {
                mp[sum] = i;
            }
        }
    }

    return length;
}

int main() {
    int arr[] = {9, -3, 3, -1, 6, -5};
    int n = sizeof(arr)/sizeof(int);

    int ans = largestSubarrayWithZeroSum(arr, n);

    cout << "Largest Subarray with sum 0: " << ans << endl;

    return 0;
}