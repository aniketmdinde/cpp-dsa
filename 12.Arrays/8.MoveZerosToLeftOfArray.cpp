#include <bits/stdc++.h>
using namespace std;

void moveZerosToLeft(int arr[], int n) {
    int j=-1;
    for(int i=0; i<n; i++) {
        if(arr[i]==0) {
            j=i;
            break;
        }
    }

    if(j==-1)
        return;

    for(int i=j+1; i<n; i++) {
        if(arr[i] != 0) {
            swap(arr[i], arr[j]);
            j++;
        }
    }
}

int main() {

    int arr[] = {1,0,2,3,2,0,0,4,5};
    int n = sizeof(arr)/sizeof(int);

    moveZerosToLeft(arr,n);

    for(int a : arr)
        cout << a << " ";
    cout << endl;

    return 0;
}
