#include <bits/stdc++.h>
using namespace std;

void explainPair()
{
    //pair
    pair<int, int> p = {1, 3};
    cout << p.first << " " << p.second << endl;

    //multiple values
    pair<int ,pair<int ,int>> s={1,{2,4}};
    cout<<s.first<<" "<<s.second.first<<" "<<s.second.second<<endl;

    //pair array
    pair<int,int> arr[]={{1,2},{2,3},{5,4},{6,7}};
    cout<<arr[0].second; //firstly consider 0 index of array and find second position
}

int main()
{

    explainPair();
    return 0;
}
