#include <bits/stdc++.h>
using namespace std;

int findLongestSubarraySumWithKPositives(int arr[], int n, int k) {
    int sum=arr[0];
    int maxLen=0;
    int i=0;
    int j=0;

    while(i<n) {
        while(j<=i && sum>k) {
            sum = sum - arr[j];
            j++;
        }

        if(sum==k)
            maxLen = max(maxLen,i-j+1);

        i++;
        if(i<n)
            sum = sum + arr[i];
    }

    return maxLen;
}

int main() {
    int arr[] = {2,3,5,1,9};
    int n = sizeof(arr)/sizeof(int);
    int k=10;

    int length = findLongestSubarraySumWithKPositives(arr, n, k);
    
    cout << "Len of longest subarray with sum " << k << ": " << length << endl;

    return 0;
}
