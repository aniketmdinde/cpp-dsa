#include <bits/stdc++.h>
using namespace std;

int findMissingNumber(int arr[], int n) {
    int xor1=0;
    int xor2=0;
    int N=n+1;

    for(int i=0; i<n; i++) {
        xor1 = xor1 ^ (i+1);
        xor2 = xor2 ^ arr[i];
    }

    xor1 = xor1^N;

    return xor1^xor2;

}

int main() {
    int arr[] = {1,2,4,5};
    int n = sizeof(arr)/sizeof(int);

    int missing_number = findMissingNumber(arr, n);
    
    cout << "Missing number: " << missing_number << endl;

    return 0;
}
