#include <bits/stdc++.h>
using namespace std;

int largestElement(int arr[], int n) {
    int largest = arr[0];

    for(int i=0; i<n; i++) {
        if(arr[i]>largest)
            largest = arr[i];
    }

    return largest;
}

int main() {

    int arr[] = {2,5,1,3,0};
    int n = sizeof(arr)/sizeof(int);

    int largest = largestElement(arr, n);

    cout << "Largest Element: " << largest << endl;
    return 0;
}
