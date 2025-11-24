#include <bits/stdc++.h>
using namespace std;
 
void countFreq(int arr[], int n)
{
    unordered_map<int, int> freq;

    for(int i=0; i<n; i++)
        freq[arr[i]]++;

    for(auto x : freq) {
        cout << x.first << ": " << x.second << endl;
    }
}
 
int main()
{
    int arr[] = {10,5,10,15,10,5};
    int n = sizeof(arr) / sizeof(arr[0]);
    countFreq(arr, n);
    return 0;
}

