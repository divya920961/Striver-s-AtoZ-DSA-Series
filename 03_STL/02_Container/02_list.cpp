#include <bits/stdc++.h>
using namespace std;

// It is same as vector but it also provide front operations

void listExplaination()
{

    list<int> ls; // empty list
    ls.push_back(1);
    ls.emplace_back(2);

    for (auto it : ls)
    {
        cout << it << " ";
    }
    cout << endl;

    //this operations are much better than the insert because of time complexity
    ls.push_front(0);
    ls.emplace_front(-1);

    for (auto it : ls)
    {
        cout << it << " ";
    }
    cout << endl;

    //begin,end,clear,swap,copy,recurssion,insert,size,rend,rbegin same as vector
}

int main()
{

    listExplaination();
    return 0;
}