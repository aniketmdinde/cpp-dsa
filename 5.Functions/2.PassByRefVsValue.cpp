#include <bits/stdc++.h>
using namespace std;

//PassByValue - copy
// void doSomething(int num) {
//     num++;
//     cout << "In Function: " << num << endl;
// }

//PassByRef - address
void doSomething(int &num) {
    num++;
    cout << "In Function: " << num << endl;
}

int main() {
    int num = 10;

    doSomething(num);
    cout << "In Main: " << num << endl;

    return 0;
}
