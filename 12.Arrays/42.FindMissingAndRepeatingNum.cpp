#include <bits/stdc++.h>
using namespace std;

vector<int> findMissingAndRepeatingNum(int arr[], int n) {
    int xr = 0;

    for(int i=0; i<n; i++) {
        xr = xr ^ arr[i] ^ (i+1) ;
    }

    int number = xr & ~(xr-1);

    int zero = 0;
    int one = 0;

    for(int i=0; i<n; i++) {
        if((arr[i] & number) != 0) {
            one = one ^ arr[i];
        } else {
            zero = zero ^ arr[i];
        }
    }

    for(int i=1; i<=n; i++) {
        if((i & number) != 0) {
            one = one ^ i;
        } else {
            zero = zero ^ i;
        }
    }

    int count = 0;
    for(int i=0; i<n; i++) {
        if(arr[i] == 0)
            count++;
    }

    if(count==2)
        return {zero, one}; //{repeating, missing}

    return {one, zero};
}

int main() {
    int arr[] = {3,1,2,5,4,6,7,5};
    int n = sizeof(arr)/sizeof(int);

    vector<int> ans(findMissingAndRepeatingNum(arr, n));

    cout << "Repeating Number: " << ans[0] << endl;
    cout << "Missing Number: " << ans[1] << endl;

    return 0;
}
