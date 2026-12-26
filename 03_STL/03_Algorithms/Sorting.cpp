#include <bits/stdc++.h>
using namespace std;

void Sorting()
{
    vector<int> us = {
        2,
        1,
        5,
        3,
        4,
    };

    sort(us.begin(), us.end());
    for (auto it : us)
    {
        cout << it << " ";
    }

    int arr[5] = {2, 1, 3, 5, 4};
    int n = sizeof(arr) / sizeof(arr[0]);
    sort(arr, arr + 4);
    cout << endl;

    sort(arr, arr + 5, greater<int>()); // help to sort an array in opposite fashion

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;
    int num = 7;
    int cnt = __builtin_popcount(num);
    cout << cnt << endl;
    int long long num1 = 123456789;
    int cnt1 = __builtin_popcountll(num1);
    cout << cnt1 << endl;
}
int main()
{

    Sorting();
    return 0;
}