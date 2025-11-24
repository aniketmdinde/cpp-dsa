#include <bits/stdc++.h>
using namespace std;

int main() {
    queue<int> q;

    q.push(1); // {1}
    q.push(2); // {1, 2}
    q.emplace(3); // {1, 2, 3}

    cout << q.front() << " "; //returns last element of queue
    cout << q.back() << endl; //returns first element of queue

    //modify elements
    q.back() += 2; // {1, 2, 5}
    q.front() += 3;// {4, 2, 5}

    cout << q.front() << " ";
    cout << q.back() << endl; 

    q.pop(); // {2,5}
    cout << q.front() << " ";
    cout << q.back() << endl; 

    cout << q.size() << endl; //returns size of queue
    cout << q.empty() << endl; //check if queue is empty

    // swap operation similar to stack and deque

    return 0;
}
