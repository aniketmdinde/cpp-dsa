#include <bits/stdc++.h>
using namespace std;

void insertion_sort(int arr[], int i, int n) {
    if(i==n)
        return;

    int j=i;

    while(j>0 && arr[j-1]>arr[j]) {
        swap(arr[j],arr[j-1]);
        j--;
    }

    insertion_sort(arr, i+1, n);
}

int main() {
    int arr[] = {13,46,24,52,20,9};
    int n=6;

    insertion_sort(arr,0,n);
    
    for(int a : arr)
        cout << a << " ";
    cout << endl;

    return 0;
}
