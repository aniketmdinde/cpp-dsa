#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> threeSum(int arr[], int n, int target) {
    vector<vector<int>> ans;

    sort(arr, arr+n);

    for(int i=0; i<n; i++) {
        if(i>0 && arr[i] == arr[i-1])
            continue;

        for(int j=i+1; j<n; j++) {
            if(j>i+1 && arr[j] == arr[j-1])
                continue;

            int k = j+1;
            int l = n-1;
    
            while(k < l) {
                int sum = arr[i] + arr[j] + arr[k] + arr[l];
                
                if(sum < target) {
                    k++;
                } else if (sum > target) {
                    l--;
                } else {
                    vector<int> temp = {arr[i], arr[j], arr[k], arr[l]};
                    ans.push_back(temp);
                    k++;
                    l--;
                    while(k<l && arr[k]==arr[k-1]) k++;
                    while(k<l && arr[l]==arr[l+1]) l--;
                }
            }
        }

    }

    return ans;
}

int main() {
    int arr[] = {4,3,3,4,4,2,1,2,1,1};
    int n = sizeof(arr)/sizeof(int);

    int target = 9;

    vector<vector<int>> ans(threeSum(arr, n, target));

    for(vector<int> v : ans) {
        for(int num : v) {
            cout << num << " ";
        }
        cout << endl;
    }

    return 0;
}
