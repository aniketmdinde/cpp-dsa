#include <bits/stdc++.h>
using namespace std;

int findNumAppearingOnce(int arr[], int n) {
    int xorVal = 0;

    for(int i=0; i<n; i++) {
        xorVal = xorVal^arr[i];
    }

    return xorVal;

}

int main() {
    int arr[] = {1,1,2,3,3,4,4};
    int n = sizeof(arr)/sizeof(int);

    int num = findNumAppearingOnce(arr, n);
    
    cout << "Number appearing once: " << num << endl;

    return 0;
}
