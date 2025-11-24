#include <bits/stdc++.h>
using namespace std;

int maxProductSubarray(int arr[], int n) {
    int maxProduct = INT_MIN;
    int prefix = 1;
    int suffix = 1;

    for(int i=0; i<n; i++) {
        if(prefix==0) prefix=1;
        if(suffix==0) suffix=1;

        prefix = prefix * arr[i];
        suffix = suffix * arr[n-i-1];

        maxProduct = max(maxProduct, max(prefix, suffix));
    }

    return maxProduct;
}

int main() {
    int arr[] = {2,3,0,-2,4};
    int n = sizeof(arr)/sizeof(int);

    int result = maxProductSubarray(arr, n);

    cout <<  "Maximum Product Subarray: " << result << endl;

    return 0;
}
