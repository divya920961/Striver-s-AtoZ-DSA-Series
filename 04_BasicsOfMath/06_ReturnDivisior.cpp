#include <bits/stdc++.h>
#include <iostream>
// #include<math.h>
// #include<vector>
using namespace std;

int main()
{

    int n;

    cin >> n;

    // for (int i = 1; i <= n; i++)
    // {
    //     if (n % i == 0)
    //     {
    //         cout << i << " ";
    //     }
    // }

    // Another Approach

    vector<int> ls;

    for (int i = 1; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            ls.push_back(i);
            if ((n / i) != i)
            {
                ls.push_back(n / i);
            }
        }
    }

    sort(ls.begin(), ls.end());

    for (auto it : ls)
    {
        cout << it << " ";
    }
    return 0;
}
// 1. time complexity : O(N)
//2. time complexity : O(n logn)