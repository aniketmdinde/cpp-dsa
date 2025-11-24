#include <bits/stdc++.h>
using namespace std;

// void reverseArray(int arr[], int front, int back) {
//     if(front >= back)
//         return;

//     swap(arr[front], arr[back]);

//     reverseArray(arr, front+1, back-1);
// }

//Using single pointer
void reverseArray(int arr[], int i, int n) {
    if(i >= n/2)
        return;

    swap(arr[i], arr[n-i-1]);

    reverseArray(arr, i+1, n);
}


int main() {
    int arr[] = {1,2,3,4,5,6,7,8,9};
    int n = sizeof(arr)/sizeof(int);

    // reverseArray(arr, 0, n-1);
    reverseArray(arr, 0, n);

    for(int a : arr)
        cout << a << " ";
    cout << endl;
    
    return 0;
}
