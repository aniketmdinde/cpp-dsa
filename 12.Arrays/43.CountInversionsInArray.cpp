#include <bits/stdc++.h>
using namespace std;

int merge(int arr[], int n, int low, int mid, int high) {
    int left = low;
    int right = mid + 1;
    vector<int> result;
    int count = 0;

    while(left <= mid && right <= high) {
        if(arr[left] <= arr[right]) {
            result.push_back(arr[left]);
            left++;
        } else {
            result.push_back(arr[right]);
            right++;
            count += (mid - left + 1);
        }
    }

    while(left <= mid) {
        result.push_back(arr[left]);
        left++;
    }

    while(right <= high) {
        result.push_back(arr[right]);
        right++;
    }

    for (int i = low; i <= high; i++) {
        arr[i] = result[i - low];
    }

    return count;
}

int mergeSort(int arr[], int n, int low, int high) {
    int count = 0;

    if(low==high)
        return count;

    int mid = (low + high)/2;
    count += mergeSort(arr, n, low, mid);
    count += mergeSort(arr, n, mid+1, high);
    count += merge(arr, n, low, mid, high);

    return count;
}

int countInversions(int arr[], int n) {
    return mergeSort(arr, n, 0, n-1);
}

int main() {
    int arr[] = {5,4,3,2,1};
    int n = sizeof(arr)/sizeof(int);

    int count = countInversions(arr, n);

    cout << "Number of Inversion pairs in array: " << count << endl;

    return 0;
}
