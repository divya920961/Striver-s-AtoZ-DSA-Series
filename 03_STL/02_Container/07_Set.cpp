#include <bits/stdc++.h>
using namespace std;

void setExplaination()
{

    // SET IS AWLAYS UNIQUE AND SORTED
    // here PUSH AND PUSH_BACK DOES NOT WORK SO WE USE INSERT
    set<int> s;
    s.insert(1);
    s.insert(2);
    s.insert(2);
    s.insert(7);
    s.emplace(3); //{1,2,3,7} in sorted and unique values

    s.count(1); // it return 1 or 0. 1 for occurrence and it follow uniqueness thats why and print 0 if not present
    s.find(5);  // return the value if it exist otherwise it return s.end()
    s.erase(1); // erase the or delete 1

    auto it = s.find(3);
    cout << *it << endl;

    auto it1 = s.find(2);
    auto it2 = s.find(7);
    s.erase(it1, it2); //Erase the particular part of set {1,2,3,7} here {2,3} deleted

    for (auto it : s)
    {
        cout << it << " ";
    }


    s.lower_bound(2); //return equal or greater
    s.upper_bound(5); //return strictly greater 

}
int main()
{
    setExplaination();
    return 0;
}
