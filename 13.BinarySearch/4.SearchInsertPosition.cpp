#include <bits/stdc++.h>
using namespace std;

int searchInsertPosition(int arr[], int n, int x) {
    int* lb = lower_bound(arr, arr+n, x); // for vector its an iterator
    return lb - arr;
}

int main() {
    int arr[] = {1,2,4,7};
    int n = sizeof(arr)/sizeof(int);

    // int x = 6;
    int x = 2;

    int result = searchInsertPosition(arr, n, x);

    cout <<  "Insert Position of " << x << ": " << result << endl;

    return 0;
}
