#include <bits/stdc++.h>
using namespace std;

void multiSetExplaination()
{

    // MULTI SET STORE IN SORTED MANNER BUT NOT SUPPORT UNIQUENESS
    multiset<int> ms;

    ms.insert(0);
    ms.insert(1);
    ms.insert(1);
    ms.insert(2);
    ms.insert(2);
    ms.insert(2);
    ms.insert(3);
    ms.insert(4);
    ms.emplace(5);

    ms.erase(1);          // erase will delete All the ocurrences of 1
    ms.erase(ms.find(2)); // If you want to delete particular element not all occurences
    int cnt = ms.count(2);
    cout << cnt << " "; // count is 2

    // ms.erase(ms.find(1), ms.find(1)+2);

    // all the functions are same as set erase,count,clear etc.
}
int main()
{

    multiSetExplaination();
    return 0;
}