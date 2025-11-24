#include <bits/stdc++.h>
using namespace std;

int main() {
    int age;
    cin >> age;

    if(age >= 18) {
        cout << "You are an adult" << endl;
    } else {
        cout << "You are a child" << endl;
    }

    return 0;
}