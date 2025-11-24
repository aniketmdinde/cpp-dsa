#include <bits/stdc++.h>
using namespace std;

void swapIfGreater(int arr1[], int arr2[], int i, int j) {
    if(arr1[i] > arr2[j])
        swap(arr1[i], arr2[j]);
}

void mergeTwoSortedArraysVar2(int arr1[], int arr2[], int n, int m) {
    int length = n+m;
    int gap = (length/2) + (length%2);

    while(gap > 0) {
        int left = 0;
        int right = left + gap;

        while(right<length) {
            if(left < n && right >= n) { // arr1 and arr2
                swapIfGreater(arr1, arr2, left, right-n);
            }
            else if(left >= n && right >= n) { // both arr2
                swapIfGreater(arr2, arr2, left-n, right-n);
            } 
            else { // both arr1
                swapIfGreater(arr1, arr1, left, right);
            }

            left++;
            right++;
        }

        if(gap == 1)
            break;

        gap = (gap/2) + (gap%2);
    }
}


int main() {
    int arr1[] = {1,4,8,10};
    int arr2[] = {2,3,9};

    int n = sizeof(arr1)/sizeof(int);
    int m = sizeof(arr2)/sizeof(int);
    
    mergeTwoSortedArraysVar2(arr1, arr2, n, m);

    for(int a : arr1) {
        cout << a << " ";
    }

    for(int a : arr2) {
        cout << a << " ";
    }

    return 0;
}
