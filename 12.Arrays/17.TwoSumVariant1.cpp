#include <bits/stdc++.h>
using namespace std;

bool twoSumVar1(int arr[], int n, int target) {
    sort(arr, arr+n);

    int left=0;
    int right=n-1;

    while(left < right) {
        if(arr[left]+arr[right]==target)
            return true;
        else if(arr[left]+arr[right]<target)
            left++;
        else
            right--;
    }

    return false;
}

int main() {
    int arr[] = {2,6,5,8,11};
    int n = sizeof(arr)/sizeof(int);
    int target=14;

    if(twoSumVar1(arr, n, target)) 
        cout << "Target " << target << " exist!";
    else
        cout << "Target " << target << " does not exist!";

    return 0;
}