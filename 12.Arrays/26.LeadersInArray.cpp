#include <bits/stdc++.h>
using namespace std;

vector<int> findLeaders(int arr[], int n) {
    vector<int> ans;
    int maxi = INT_MIN;

    for(int i=n-1; i>=0; i--) {
        if(arr[i]>maxi) {
            ans.push_back(arr[i]);
            maxi = arr[i];
        }
    }

    return ans;
}

int main() {
    int arr[] = {10,22,12,3,0,6};
    int n = sizeof(arr)/sizeof(int);

    vector<int> ans(findLeaders(arr, n));

    for(int a : ans)
        cout << a << " ";
    cout << endl;

    return 0;
}