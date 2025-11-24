#include <bits/stdc++.h>
using namespace std;

int lowerBound(int arr[], int n, int x) {
    int lb = n;

    int low = 0;
    int high = n-1;

    while(low <= high) {
        int mid = (low+high)/2;

        if(arr[mid] >= x) {
            lb = mid;
            high = mid-1;
        } else {
            low = mid+1;
        }
    }

    return lb;
}

int main() {
    int arr[] = {3,5,8,15,19};
    int n = sizeof(arr)/sizeof(int);

    int x = 9;

    int result = lowerBound(arr, n, x);

    cout <<  "Lower bound of " << x << ": " << result << endl;

    return 0;
}
