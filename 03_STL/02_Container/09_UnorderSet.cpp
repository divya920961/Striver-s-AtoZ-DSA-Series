#include <bits/stdc++.h>
using namespace std;

void unorderSetExplaination()
{

    // IT IS SAME AS SET BUT DO NOT SUPPORT SORTING BUT VALUES ARE UNIQUE
    unordered_set<int> us;
    us.insert(0);
    us.insert(2);
    us.insert(1);
    us.insert(3);
    us.insert(5);
    us.insert(8);
    us.emplace(1);

    for (auto it : us)
    {
        cout << it << " ";
    }

    // All the operations are similar as set
}

int main()
{
    unorderSetExplaination();
    return 0;
}