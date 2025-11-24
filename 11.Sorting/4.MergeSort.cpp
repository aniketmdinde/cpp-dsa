#include <bits/stdc++.h>
using namespace std;

void merge(vector<int> &arr, int low, int mid, int high) {
    vector<int> result;

    int left = low;
    int right = mid+1;

    while(left<=mid && right<=high) {
        if(arr[left]<=arr[right]) {
            result.push_back(arr[left]);
            left++;
        } else {
            result.push_back(arr[right]);
            right++;
        }
    }

    while(left<=mid) {
        result.push_back(arr[left]);
        left++;
    }

    while(right<=high) {
        result.push_back(arr[right]);
        right++;
    }

    for(int i=low; i<=high; i++) {
        arr[i] = result[i-low];
    }

    // copy(result.begin(), result.end(), arr.begin() + low);
}

void merge_sort(vector<int> &arr, int low, int high) {
    if(low==high)
        return;

    int mid = (low+high)/2;

    merge_sort(arr,low,mid); //left
    merge_sort(arr,mid+1,high); //right
    merge(arr,low,mid,high); //right
}

int main() {
    vector<int> arr = {13,46,24,52,20,9};
    int n=6;

    merge_sort(arr, 0, n-1);
    
    for(int a : arr)
        cout << a << " ";
    cout << endl;

    return 0;
}
