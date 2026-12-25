#include <bits/stdc++.h>
using namespace std;

void unorderMapp()
{
    // IT IS AGAIN SAME AS MAPP BUT STORES UNIQUE VALUES ABD IN UNORDER FORM

    unordered_map<int, int> umapp;
    umapp.insert({1, 2});
    umapp.insert({4, 2});
    umapp.insert({1, 3}); //same so not store agian
    umapp.insert({2, 2});
    umapp.insert({4, 2});
    umapp.insert({5, 7});

    for (auto it : umapp)
    {
        cout << it.first << " " << it.second;
        cout << endl;
    }
    //remaining functions are same
}

int main()
{
    unorderMapp();
    return 0;
}