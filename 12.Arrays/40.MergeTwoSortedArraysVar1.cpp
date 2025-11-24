#include <bits/stdc++.h>
using namespace std;

void mergeTwoSortedArraysVar1(int arr1[], int arr2[], int n, int m) {
    int left = n-1;
    int right = 0;

    while (left>=0 && right<m) {
        if(arr1[left] > arr2[right]) {
            swap(arr1[left], arr2[right]);
            left--;
            right++;
        } else {
            break;
        }
    }

    sort(arr1, arr1 + n);
    sort(arr2, arr2 + m);
}


int main() {
    int arr1[] = {1,4,8,10};
    int arr2[] = {2,3,9};

    int n = sizeof(arr1)/sizeof(int);
    int m = sizeof(arr2)/sizeof(int);

    mergeTwoSortedArraysVar1(arr1, arr2, n, m);

    for(int a : arr1) {
        cout << a << " ";
    }

    for(int a : arr2) {
        cout << a << " ";
    }

    return 0;
}
