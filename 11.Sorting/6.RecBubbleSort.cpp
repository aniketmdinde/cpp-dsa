#include <bits/stdc++.h>
using namespace std;

void opt_bubble_sort(int arr[], int n) {
    if(n==1)
        return;

    int didSwap=0;

    for(int i=0; i<=n-2; i++) {
        if(arr[i]>arr[i+1]) {
            swap(arr[i],arr[i+1]);
        }
    }

    if(!didSwap)
        return;

    opt_bubble_sort(arr, n-1);
}

void bubble_sort(int arr[], int n) {
    if(n==1)
        return;

    for(int i=0; i<=n-2; i++) {
        if(arr[i]>arr[i+1])
            swap(arr[i],arr[i+1]);
    }

    bubble_sort(arr, n-1);
}

int main() {
    int arr[] = {13,46,24,52,20,9};
    int n=6;

    bubble_sort(arr, n);
    
    for(int a : arr)
        cout << a << " ";
    cout << endl;

    return 0;
}
