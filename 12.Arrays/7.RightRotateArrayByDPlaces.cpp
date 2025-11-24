#include <bits/stdc++.h>
using namespace std;

void rightRotateArrayByDPlaces(int arr[], int n, int d) {
    int offset = n-d;
    reverse(arr, arr+offset);
    reverse(arr+offset, arr+n);
    reverse(arr, arr+n);
}

int main() {

    int arr[] = {1,2,3,4,5};
    int n = sizeof(arr)/sizeof(int);

    rightRotateArrayByDPlaces(arr,n,3);

    for(int a : arr)
        cout << a << " ";
    cout << endl;

    return 0;
}
