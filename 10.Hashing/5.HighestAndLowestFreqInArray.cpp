#include <bits/stdc++.h>
using namespace std;

void HighestAndLowestFreq(int arr[], int n)
{
    unordered_map<int, int> freq;

    for(int i=0; i<n; i++)
        freq[arr[i]]++;

    int maxElement=0;
    int minElement=0;
    int maxFreq=0;
    int minFreq=n;

    for(auto it : freq) {
        if(it.second > maxFreq) {
            maxElement = it.first;
            maxFreq = it.second;
        }

        if(it.second < minFreq) {
            minElement = it.first;
            minFreq = it.second;
        }
    }

    cout << "The Element with highest frequency: " << maxElement << " (" << maxFreq << ")" << endl;
    cout << "The Element with lowest frequency: " << minElement << " (" << minFreq << ")" << endl;
}

int main()
{
    int arr[] = {10, 5, 10, 15, 10, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    HighestAndLowestFreq(arr, n);
    return 0;
}
