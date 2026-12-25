#include <bits/stdc++.h>
using namespace std;

void MultiMapExplain()
{
    // SAME AS MAP BUT IT CAN STORE SAME KEY

    multimap<int, int> mpp;
    mpp.insert({1, 2});
    mpp.insert({1, 3}); // it allow to store different values to same key
    mpp.insert({2, 3});

    for (auto it : mpp)
    {
        cout << it.first << " " << it.second;
        cout << endl;
    }

//all the function and operations are same

}

int main()
{
    MultiMapExplain();
    return 0;
}