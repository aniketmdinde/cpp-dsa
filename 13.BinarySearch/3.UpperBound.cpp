#include <bits/stdc++.h>
using namespace std;

int upperBound(int arr[], int n, int x) {
    int ub = n;

    int low = 0;
    int high = n-1;

    while(low <= high) {
        int mid = (low+high)/2;

        if(arr[mid] > x) {
            ub = mid;
            high = mid-1;
        } else {
            low = mid+1;
        }
    }

    return ub;
}

int main() {
    int arr[] = {3,5,8,15,19};
    int n = sizeof(arr)/sizeof(int);

    int x = 15;

    int result = upperBound(arr, n, x);

    cout <<  "Upper bound of " << x << ": " << result << endl;

    return 0;
}
