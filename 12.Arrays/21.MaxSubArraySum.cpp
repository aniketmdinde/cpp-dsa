#include <bits/stdc++.h>
using namespace std;

int maxSubArraySum(int arr[], int n) {
        int largest = arr[0];
        int sum=0;
        int start=-1;
        int ansStart=-1;
        int ansEnd=-1;

        for(int i=0; i<n; i++) {
            if(sum<0) {
                sum=0;
                start=i;
            }

            sum += arr[i];

            if(sum>largest) {
                largest = max(sum, largest);
                ansStart=start;
                ansEnd=i;
            }
        }

        cout << "Subarray with largest sum: ";
    
        if(largest>0) {
            for(int i=ansStart; i<=ansEnd; i++)
                cout << arr[i] << " ";
            cout << endl;
        } else {
            cout << largest << endl;
        }

        return largest;
}

int main() {
    // int arr[] = {-2,1,-3,4,-1,2,1,-5,4};
    int arr[] = {-2,-1,-3,-4,-1,-2,-1,-5,-4};
    int n = sizeof(arr)/sizeof(int);

    int largestSum = maxSubArraySum(arr,n);

    cout << "Max Subarray Sum: " << largestSum <<  endl;
    
    return 0;
}
