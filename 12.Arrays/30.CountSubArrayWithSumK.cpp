#include <bits/stdc++.h>
using namespace std;

int countSubArrayWithSumK(int arr[], int n, int k) {
    int count = 0;

    map<int, int> mp;
    mp[0]=1;

    int prefixSum = 0;

    for(int i=0; i<n; i++) {
        prefixSum += arr[i];
        int remainingSum = prefixSum - k;
        count += mp[remainingSum];
        mp[prefixSum] += 1;
    }

    return count;
}

int main() {
    int arr[] = {1,2,3,-3,1,1,1,4,2,-3};
    int n = sizeof(arr)/sizeof(int);
    int k = 3;

    int ans = countSubArrayWithSumK(arr, n, k);

    cout << "Subarrays with count " << k << ": "<< ans << endl;

    return 0;
}