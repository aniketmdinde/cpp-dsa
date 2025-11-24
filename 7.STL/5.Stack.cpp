#include <bits/stdc++.h>
using namespace std;

int main() {
    stack<int> st;

    st.push(1); // {1}
    st.push(2); // {2,1}
    st.emplace(3); // {3,2,1}

    cout << st.top() << endl; //returns top element of stack
    cout << st.size() << endl; //returns size of stack
    cout << st.empty() << endl; //check if stack is empty

    stack<int> st1;
    st1.push(10);
    st1.push(20);
    st1.push(30);

    cout << "Before swap:" << endl;
    cout << "Stack 1 top:" << st.top() << endl;
    cout << "Stack 2 top:" << st1.top() << endl;

    st1.swap(st); // swaps 2 stacks

    cout << "After swap:" << endl;
    cout << "Stack 1 top:" << st.top() << endl;
    cout << "Stack 2 top:" << st1.top() << endl;


    return 0;
}
