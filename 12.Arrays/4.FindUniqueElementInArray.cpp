#include <bits/stdc++.h>
using namespace std;

int findUniqueElements(int arr[], int n) {
    int i=0;

    for(int j=1; j<n; j++) {
        if(arr[i] != arr[j]) {
            arr[i+1] = arr[j];
            i++;
        }
    }

    return i+1;
}

int main() {

    int arr[] = {1,1,2,2,3,3,3};
    int n = sizeof(arr)/sizeof(int);

    int uniqueElements = findUniqueElements(arr,n);

    cout << uniqueElements << endl;

    for(int i=0; i<uniqueElements; i++)
        cout << arr[i] <<" ";
    cout << endl;

    return 0;
}
