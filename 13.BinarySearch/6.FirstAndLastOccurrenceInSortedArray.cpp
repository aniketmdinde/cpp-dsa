#include <bits/stdc++.h>
using namespace std;

pair<int,int> firstAndLastOccurrence(int arr[], int n, int x) {
    int *lb = lower_bound(arr, arr+n, x);

    if(lb == arr+n || *lb != x)
        return {-1, -1};

    return {
        lb - arr,
        upper_bound(arr, arr+n, x) - arr - 1
    };
}

int main() {
    int arr[] = {3,4,13,13,13,20,40};
    int n = sizeof(arr)/sizeof(int);

    int x = 13;

    pair<int,int> result = firstAndLastOccurrence(arr, n, x);

    cout <<  "First Occurence of " << x << " is at index: " << result.first << endl;
    cout <<  "Last Occurence of " << x << " is at index: " << result.second << endl;

    return 0;
}
