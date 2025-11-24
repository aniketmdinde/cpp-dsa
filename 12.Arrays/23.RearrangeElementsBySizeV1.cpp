#include <bits/stdc++.h>
using namespace std;

vector<int> rearrangeElementsBySizeV1(vector<int> &arr, int n) {
    vector<int> ans(n,0);
    int pos=0;
    int neg=1;

    for(int i=0; i<n; i++) {
        if(arr[i] < 0) {
            ans[neg] = arr[i];
            neg = neg + 2;
        } else {
            ans[pos] = arr[i];
            pos = pos + 2;
        }
    }

    return ans;
}

int main() {
    vector<int> arr = {1,2,-3,-1,-2,-3};
    int n = arr.size();

    vector<int> ans(rearrangeElementsBySizeV1(arr, n));

    for(int a : ans)
        cout << a << " ";
    cout << endl;

    return 0;
}
