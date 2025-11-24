#include <bits/stdc++.h>
using namespace std;

int longestConsecutiveSequence(int arr[], int n) {
    if(n==0)
        return 0;

    unordered_set<int> s(arr, arr+n);
    int longest = 1;

    for(auto it : s) {
        if(s.find(it-1) == s.end()) {
            int x = it;
            int count = 1;
            
            while(s.find(x+1) != s.end()) {
                x++;
                count++;
            }

            longest = max(count, longest);
        }
    }

    return longest;
}

int main() {
    int arr[] = {100,200,1,3,2,4};
    int n = sizeof(arr)/sizeof(int);

    int ans = longestConsecutiveSequence(arr, n);

    cout << "Longest Consecutive Sequence: " << ans << endl;

    return 0;
}