#include <bits/stdc++.h>
using namespace std;

void dequeExplaination()
{
    deque<int> dq = {1, 2, 3, 4};

    dq.push_back(5);
    dq.emplace_back(6);
    dq.push_front(0);
    dq.emplace_front(-1);

    dq.pop_back();
    dq.pop_front();

    for (auto it : dq)
    {
        cout << it << " ";
    }
}
int main()
{

    dequeExplaination();
    return 0;
}