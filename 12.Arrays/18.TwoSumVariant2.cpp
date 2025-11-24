#include <bits/stdc++.h>
using namespace std;

pair<int,int> twoSumVar2(int arr[], int n, int target) {
    map<int,int> mp;

    for(int i=0; i<n; i++) {
        int rem = target - arr[i];

        if(mp.find(rem) != mp.end())
            return {i, mp[rem]};
        
        mp[arr[i]] = i;
    }

    return {-1,-1};
}

int main() {
    int arr[] = {2,6,5,8,11};
    int n = sizeof(arr)/sizeof(int);
    int target=14;

    pair<int,int> ans(twoSumVar2(arr, n, target));

    if(ans.first != -1 && ans.second != -1)
        cout << "Target " << target << " exists at indices " << ans.first << " and " << ans.second << endl;
    else
        cout << "Target " << target << " does not exist" << endl;

    return 0;
}
