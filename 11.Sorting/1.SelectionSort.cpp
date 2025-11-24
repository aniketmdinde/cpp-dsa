#include <bits/stdc++.h>
using namespace std;

void selection_sort(int arr[], int n) {
    for(int i=0; i<=n-2; i++) {
        int min = i;

        for(int j=i; j<=n-1; j++) {
            if(arr[j] < arr[min])
                min=j;
        }

        int temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }
}

int main() {
    int arr[] = {7,5,9,2,8};
    int n=5;

    selection_sort(arr, n);
    
    for(int a : arr)
        cout << a << " ";
    cout << endl;

    return 0;
}
