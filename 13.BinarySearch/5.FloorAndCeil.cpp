#include <bits/stdc++.h>
using namespace std;

pair<int,int> floorAndCeil(vector<int> &arr, int n, int x) {
    int floor = arr[0];
    int ceil = arr[0];

    // floor
    int low = 0;
    int high = n-1;

    while(low <= high) {
        int mid = (low + high)/2;

        if(arr[mid] <= x) {
            floor = arr[mid];
            low = mid+1; // find greater number
        } else {
            high = mid-1; // find smaller number
        }
    }

    // ceil
    vector<int>::iterator it = lower_bound(arr.begin(), arr.end(), x);
    ceil = *it;

    return {floor, ceil};
}

int main() {
    vector<int> arr = {3, 4, 4, 7, 8, 10};
    int n = arr.size();

    int x = 6;

    pair<int,int> result = floorAndCeil(arr, n, x);

    cout <<  "Floor of " << x << ": " << result.first << endl;
    cout <<  "Ceil of " << x << ": " << result.second << endl;

    return 0;
}
