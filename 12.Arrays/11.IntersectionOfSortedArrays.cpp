#include <bits/stdc++.h>
using namespace std;

vector<int> intersectionOfTwoSortedArrays(vector<int> a, vector<int> b, int n1, int n2) {
    vector<int> intersectionArr;
    int i=0;
    int j=0;

    while (i<n1 && j<n2) {
        if(a[i]<b[j])
            i++;
        else if(a[i]>b[j])
            j++;
        else {
            intersectionArr.push_back(a[i]);
            i++;
            j++;
        }
    }
    
    return intersectionArr;
}

int main() {
    vector<int> a = {1,2,2,5,7,7,8,9};
    int n1 = a.size();

    vector<int> b = {3,4,4,5,6,9};
    int n2 = b.size();

    vector<int> ans(intersectionOfTwoSortedArrays(a,b,n1,n2));

    for(auto it: ans)
        cout << it << " ";
    cout << endl;

    return 0;
}
