#include <bits/stdc++.h>
using namespace std;

int search1(int arr[], int low, int high, int target) {
    while(low <= high) {
        int mid = (low+high)/2;

        if(arr[mid] == target)
            return mid;
        else if(target < arr[mid])
            high = mid-1;
        else
            low = mid+1;
    }

    return -1;
}

int search2(int arr[], int low, int high, int target) {
    while(low <= high) {
        int mid = (low+high)/2;

        if(arr[mid] == target)
            return mid;
        else if(target < arr[mid])
            high = mid-1;
        else
            low = mid+1;
    }

    return -1;
}

int main() {
    int arr[] = {3, 4, 6, 7, 9, 12, 16, 17};
    int n = sizeof(arr)/sizeof(int);

    int target = 18;

    int result = search1(arr, 0, n-1, target);
    // int result = search2(arr, 0, n-1, target);

    if(result==-1)
        cout <<  "Target " << target << " not found" << endl;
    else
        cout <<  "Target " << target << " found at index " << result << endl;

    return 0;
}
