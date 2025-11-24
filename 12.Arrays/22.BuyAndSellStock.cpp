#include <bits/stdc++.h>
using namespace std;

int maximise_profit(int arr[], int n) {
    int minimum = arr[0];
    int curr_profit = 0;
    int max_profit = 0;

    for(int i=1; i<n; i++) {
        curr_profit = arr[i] - minimum;
        max_profit = max(max_profit, curr_profit);
        minimum = min(minimum, arr[i]);
    }

    if(max_profit<0)
        return 0;
    return max_profit;
}

int main() {
    int arr[] = {7,1,5,3,6,4};
    int n = sizeof(arr)/sizeof(int);

    int profit = maximise_profit(arr, n);

    cout << "Maximum Profit: " << profit << endl;
    
    return 0;
}
