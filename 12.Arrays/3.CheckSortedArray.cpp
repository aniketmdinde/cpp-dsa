#include <bits/stdc++.h>
using namespace std;

bool isSorted(int arr[], int n) {
    for(int i=1; i<n; i++) {
        if(arr[i-1]>arr[i])
            return false;
    }

    return true;
}

int main() {

    int arr[] = {2,5,1,3,0};
    // int arr[] = {1,2,3,4,5};
    int n = sizeof(arr)/sizeof(int);

    for(int a : arr)
        cout << a << " ";
    cout << endl;

    if(isSorted(arr,n)) {
        cout << "Array is Sorted" << endl;
    } else {
        cout  << "Array is not sorted" << endl;
    }
}
