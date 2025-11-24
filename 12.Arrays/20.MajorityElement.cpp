#include <bits/stdc++.h>
using namespace std;

int findMajorityElement(int arr[], int n) {
    int element;
    int count=0;

    for(int i=0; i<n; i++) {
        if(count==0) {
            element = arr[i];
            count = 1;
        } else if(arr[i] == element) {
            count++;
        } else {
            count--;
        }
    }

    int counter = 0;
    for(int i=0; i<n; i++) {
        if(arr[i] == element)
            counter++;
    }

    if(counter > n/2)
        return element;
    else
        return -1;
}

int main() {
    int arr[] = {2,2,1,1,1,2,2};
    int n = sizeof(arr)/sizeof(int);

    int majorityElement = findMajorityElement(arr, n);

    if(majorityElement!=-1) {
        cout << "Majority Element: " << majorityElement << endl;
    } else {
        cout << "Majority Element does not exist" << endl;
    }

    return 0;
}
