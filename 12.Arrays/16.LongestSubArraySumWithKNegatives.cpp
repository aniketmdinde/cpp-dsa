#include <bits/stdc++.h>
using namespace std;

int findLongestSubarraySumWithKNegatives(int arr[], int n, int k) {
    int sum=0;
    int maxLen=0;
    map<int, int> mp;

    for(int i=0; i<n; i++) {
        sum = sum + arr[i];

        if(sum==k)
            maxLen = max(maxLen,i+1);

        int rem = sum-k;
        if(mp.find(rem)!=mp.end())
            maxLen = max(maxLen,i-mp[rem]);

        if(mp.find(sum)==mp.end())
            mp[sum] = i;
    }

    return maxLen;
}

int main() {
    int arr[] = {1,2,3,1,1,1,1,4,2,3};
    int n = sizeof(arr)/sizeof(int);
    int k=5;

    int length = findLongestSubarraySumWithKNegatives(arr, n, k);
    
    cout << "Len of longest subarray with sum " << k << ": " << length << endl;

    return 0;
}
