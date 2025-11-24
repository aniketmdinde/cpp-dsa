#include <bits/stdc++.h>
using namespace std;

void bubble_sort(int arr[], int n) {
    for(int i=0; i<=n-2; i++) {

        for(int j=0; j<=n-i-2; j++) {
            if(arr[j] > arr[j+1]) {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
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
