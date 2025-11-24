#include <bits/stdc++.h>
using namespace std;

/*
    School has following grading system:
    Below 25 - F
    25 to 44 - E
    45 to 49 - D
    50 to 59 - C
    60 to 79 - B
    80 to 100 - A
 */

int main() {
    int marks;
    cin >> marks;

    if(marks >=0 && marks < 25) {
        cout << "Grade: F" << endl;
    } else if(marks >= 25 && marks < 45) {
        cout << "Grade: E" << endl;
    } else if(marks >= 45 && marks < 49) {
        cout << "Grade: D" << endl;
    } else if(marks >= 50 && marks < 60) {
        cout << "Grade: C" << endl;
    } else if(marks >= 60 && marks < 80) {
        cout << "Grade: B" << endl;
    } else if(marks >= 80 && marks < 100) {
        cout << "Grade: A" << endl;
    } else {
        cout << "Invalid marks" << endl;
    }

    return 0;
}