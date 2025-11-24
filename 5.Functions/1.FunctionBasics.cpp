#include <bits/stdc++.h>
using namespace std;

void printName() {
    cout << "Aniket Dinde" << endl;
}

void printName(string name) {
    cout << name << endl;
}

int sum(int x, int y) {
    return x+y;
}

int main() {
    // string name;
    // getline(cin, name);

    // printName(name);

    int x, y;
    cin >> x >> y;

    cout << "Sum: " << sum(x,y) << endl;
    cout << "Max: " << max(x,y) << endl;
    cout << "Min: " << min(x,y) << endl;

    return 0;
}
