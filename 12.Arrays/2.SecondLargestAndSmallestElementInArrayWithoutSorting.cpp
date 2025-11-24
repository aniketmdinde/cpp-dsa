#include <bits/stdc++.h>
using namespace std;

int secondLargestElement(int arr[], int n) {
    int largest = arr[0];
    int secondLargest = INT_MIN;

    for(int i=0; i<n; i++) {
        if(arr[i]>largest) {
            secondLargest = largest;
            largest = arr[i];
        } else if(arr[i]<largest && arr[i]>secondLargest) {
            secondLargest = arr[i];
        }
    }

    return secondLargest;
}

int secondSmallestElement(int arr[], int n) {
    int smallest = arr[0];
    int secondSmallest = INT_MAX;

    for(int i=0; i<n; i++) {
        if(arr[i]<smallest) {
            secondSmallest = smallest;
            smallest = arr[i];
        } else if(arr[i]>smallest && arr[i]<secondSmallest) {
            secondSmallest = arr[i];
        }
    }

    return secondSmallest;
}

int main() {

    int arr[] = {2,5,1,3,0};
    int n = sizeof(arr)/sizeof(int);

    int secondSmallest = secondSmallestElement(arr, n);
    int secondLargest = secondLargestElement(arr, n);

    cout << "Second Smallest Element: " << secondSmallest << endl;
    cout << "Second Largest Element: " << secondLargest << endl;
    return 0;
}
