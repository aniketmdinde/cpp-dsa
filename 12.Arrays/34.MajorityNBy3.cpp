#include <bits/stdc++.h>
using namespace std;

vector<int> findMajorityElements(int arr[], int n) {
    vector<int> ans;
    int element1;
    int element2;

    int count1=0;
    int count2=0;

    for(int i=0; i<n; i++) {
        if(count1 == 0 && arr[i] != element2) {
            element1 = arr[i];
            count1 = 1;
        } if(count2 == 0 && arr[i] != element1) {
            element2 = arr[i];
            count2 = 1;
        } else if(arr[i] == element1) {
            count1++;
        } else if(arr[i] == element2) {
            count2++;
        } else {
            count1--;
            count2--;
        }
    }

    int counter1 = 0;
    int counter2 = 0;

    for(int i=0; i<n; i++) {
        if(arr[i] == element1) counter1++;
        if(arr[i] == element2) counter2++;
    }

    if(counter1 > n/3)
        ans.push_back(element1);

    if(counter2 > n/3)
        ans.push_back(element2);

    return ans;
}

int main() {
    int arr[] = {11,33,33,11,33,11};
    int n = sizeof(arr)/sizeof(int);

    vector<int> ans(findMajorityElements(arr, n));

    for(int a : ans)
        cout << a << " ";
    cout << endl;

    return 0;
}
