#include <bits/stdc++.h>
using namespace std;

int countOccurrences(int arr[], int n, int x) {
    int count = 0;

    int *lb = lower_bound(arr, arr+n, x);

    if(lb == arr+n || *lb != x)
        return count;

    int *ub = upper_bound(arr, arr+n, x);

    int first = lb - arr;
    int last = ub - arr - 1;

    count = last - first + 1;

    return count;
}

int main() {
    int arr[] = {3,4,13,13,13,20,40};
    int n = sizeof(arr)/sizeof(int);

    int x = 13;

    int result = countOccurrences(arr, n, x);

    cout <<  "Total Occurrences of " << x << ": " << result << endl;

    return 0;
}
