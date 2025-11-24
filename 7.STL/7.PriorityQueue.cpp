#include <bits/stdc++.h>
using namespace std;

int main() {
    // Max heap
    priority_queue<int> q;

    q.push(1); // {1}
    q.push(3); // {3, 1}
    q.emplace(2); // {3, 2, 1}

    cout << q.top() << endl; //returns element at start of queue i.e. max or min

    q.pop(); // {2, 1}
    cout << q.top() << endl; 

    cout << q.size() << endl; //returns size of queue
    cout << q.empty() << endl; //check if queue is empty

    // swap operation similar to queue

    //Min heap
    priority_queue<int, vector<int>, greater<int>> pq;
    pq.push(5);// {5}
    pq.push(2);// {2,5}
    pq.push(8);// {2,5,8}

    cout << pq.top() << endl;
    
    return 0;
}
