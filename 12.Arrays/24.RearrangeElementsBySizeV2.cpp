#include <bits/stdc++.h>
using namespace std;

vector<int> rearrangeElementsBySizeV2(vector<int> arr, int n) {
    vector<int> pos;
    vector<int> neg;

    for(int i=0; i<n; i++) {
        if(arr[i] < 0) {
            neg.push_back(arr[i]);
        } else {
            pos.push_back(arr[i]);
        }
    }

    if(pos.size()>neg.size()) {
        for(int i=0; i<neg.size(); i++) {
            arr[2*i] = pos[i];
            arr[2*i+1] = neg[i];
        }

        int index = 2*neg.size();
        for(int i=index; i<pos.size(); i++) {
            arr[i] = pos[i];
        }
    } else {
        for(int i=0; i<pos.size(); i++) {
            arr[2*i] = pos[i];
            arr[2*i+1] = neg[i];
        }

        int index = 2*pos.size();
        for(int i=index; i<neg.size(); i++) {
            arr[i] = neg[i];
        }
    }

    return arr;
}

int main() {
    vector<int> arr = {1,2,-4,-5,3,4};
    int n = arr.size();

    vector<int> ans(rearrangeElementsBySizeV2(arr, n));

    for(int a : ans)
        cout << a << " ";
    cout << endl;

    return 0;
}
