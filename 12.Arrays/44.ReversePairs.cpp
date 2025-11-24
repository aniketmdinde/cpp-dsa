#include <bits/stdc++.h>
using namespace std;

int countPairs(int arr[], int low, int mid, int high) {
    int count = 0;
    int left = low;
    int right = mid+1;

    for(int i=low; i<=mid; i++) {
        while(right<=high && arr[i]>2*arr[right])
            right++;
        
        count += right - (mid+1);
    }

    return count;
}

void merge(int arr[], int low, int mid, int high) {
    int left = low;
    int right = mid + 1;
    vector<int> result;

    while(left <= mid && right <= high) {
        if(arr[left] <= arr[right]) {
            result.push_back(arr[left]);
            left++;
        } else {
            result.push_back(arr[right]);
            right++;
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
}

int mergeSort(int arr[], int low, int high) {
    int count = 0;

    if(low>=high)
        return count;

    int mid = (low + high)/2;
    count += mergeSort(arr, low, mid);
    count += mergeSort(arr, mid+1, high);
    count += countPairs(arr, low, mid, high);
    merge(arr, low, mid, high);

    return count;
}

int reversePairs(int arr[], int n) {
    return mergeSort(arr, 0, n-1);
}

int main() {
    int arr[] = {40,25,19,12,9,6,2};
    int n = sizeof(arr)/sizeof(int);

    int count = reversePairs(arr, n);

    cout << "Number of Reverse pairs in array: " << count << endl;

    return 0;
}
