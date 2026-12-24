#include <bits/stdc++.h>
using namespace std;

void mapExplaination()
{
    // map<int, int> mpp;

    multimap<int, int> mpp;

    mpp.insert({1, 10});
    mpp.insert({3, 30});
    mpp.insert({3, 40});
    mpp.insert({5, 50});

    // auto it = mpp.find(40);
    // cout << it->second << endl;

    auto us = mpp.find(3);
    cout << us->second;

    // LowerBound and Upperbound

    auto it2 = mpp.lower_bound(2);
    auto it3 = mpp.upper_bound(5);

    cout << it2->first << " " << it2->second << endl;
    cout << it3->first << " " << it3->second << endl;

    // for accessing the mpp
    for (auto it : mpp)
    {
        cout << it.first << " " << it.second;
        cout << endl;
    }
}

int main()
{

    mapExplaination();

    return 0;
}