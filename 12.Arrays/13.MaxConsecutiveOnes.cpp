#include <bits/stdc++.h>
using namespace std;

int findMaxConsecutiveOnes(int arr[], int n) {
    int maxOnes=0;
    int count=0;

    for(int i=0; i<n; i++) {
        if(arr[i]==1) {
            count++;
            maxOnes = max(count,maxOnes);
        } else {
            count=0;
        }
    }

    return maxOnes;

}

int main() {
    int arr[] = {1,1,0,1,1,1,0,1,1};
    int n = sizeof(arr)/sizeof(int);

    int consecutive_ones = findMaxConsecutiveOnes(arr, n);
    
    cout << "Max Consecutive Ones: " << consecutive_ones << endl;

    return 0;
}
