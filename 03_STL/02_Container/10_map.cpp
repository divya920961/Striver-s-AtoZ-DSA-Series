#include <bits/stdc++.h>
using namespace std;

void mapExplaination()
{
    map<int, int> mpp;

    mpp.insert({1, 2});
    mpp.insert({2, 3});

    for (auto it : mpp)
    {
        cout << it.first << " " << it.second;
        cout<<endl;
    }
}

int main()
{

    mapExplaination();

    return 0;
}