#include <bits/stdc++.h>
using namespace std;

void setMatrixZeros(int arr[][3], int n, int m) {
    // arr[i][0] -> row
    // arr[0][j] -> col

    int col0 = 1;

    for(int i=0; i<n; i++) {
        for(int j=0; j<m; j++) {
            if(arr[i][j] == 0) {
                arr[i][0] = 0;

                if(j != 0)
                    arr[0][j] = 0;
                else
                    col0 = 0;
            }
        }
    }

    for(int i=1; i<n; i++) {
        for(int j=1; j<m; j++) {
            if(arr[i][j] != 0) {
                if(arr[i][0] == 0 || arr[0][j]==0) {
                    arr[i][j] = 0;
                }
            }
        }
    }

    if(arr[0][0] == 0) {
        for(int j=0; j<m; j++)
            arr[0][j] = 0;
    }

    if(col0 == 0) {
        for(int i=0; i<n; i++)
            arr[i][0] = 0;
    }
}

int main() {
    int arr[][3] = {
        {1,1,1},
        {1,0,1},
        {1,1,1}
    };

    int n = sizeof(arr)/sizeof(arr[0]);
    int m = sizeof(arr[0])/sizeof(arr[0][0]);

    setMatrixZeros(arr, n, m);

    for(int i=0; i<n; i++) {
        for(int j=0; j<m; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}