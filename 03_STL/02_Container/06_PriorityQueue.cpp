#include <bits/stdc++.h>
using namespace std;

void PriorityQueue()
{

    //IT GIVES THE PRIORITY TO THE BIGGEST NUMBER AND AT THE TOP IT STORE BIGGEST NUMBER AND AT BOTTOM SMALL NUMBER
    priority_queue<int> pq;

    pq.push(1);
    pq.emplace(2);
    pq.push(3);
    pq.emplace(4);
    pq.push(5);
    pq.emplace(6);
    pq.push(7);

    while (!pq.empty())
    {
        cout << pq.top() << " ";
        pq.pop();
    }

   

    priority_queue<int, vector<int>, greater<int>> p;
    p.push(1);
    p.emplace(2);
    p.push(3);
    p.push(4);

    while (!p.empty())
    {
        cout << p.top() << " ";
        p.pop();
    }
}

int main()
{
    PriorityQueue();

    return 0;
}