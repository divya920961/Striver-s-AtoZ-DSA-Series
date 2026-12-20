#include <iostream>
#include <vector>
using namespace std;

void vectorExplain()
{
    vector<int> d = {1, 2, 3, 4};

    vector<string> days;
    days.push_back("Monday");
    days.emplace_back("Tuesday");
    cout << days[0] << endl;

    vector<int> v(5, 100); // v{100,100,100,100,100} 5 times 100
    vector<int> m(3);      // here 3 instances are created it can be garbage value or 0
    // most imp even if we declare the size of vector to 3 but we can add additional values by using push and emplace

    // coping vector

    vector<int> v1 = {1, 2, 3, 4, 5};
    vector<int> v2(v1); // here we are passing the vector v1 into v2 now both have same values

    // Accessing the vector
    for (auto it : d)
    {
        cout << it << " ";
    }
    cout << endl;

    for (auto it = d.begin(); it < d.end(); it++)
    {
        cout << *it << " ";
    }
    cout << endl;


    // Deletion of values of vector
    // d={1,2,3,4}
    d.erase(d.begin());
    d.erase(d.begin()+1, d.begin()+2);   //vector.erase(start,end)
    for (auto it : d)
    {
        cout << it << " ";
    }
    cout << endl;


    //Insertion
    vector<int>h={10,20};
    h.insert(h.begin(),40);
    h.insert(h.begin(),4,90);  //here h.insert(startingPoint,no.Of repetition,value to repeat)
    
    vector<int> copy={20,20};
    h.insert(h.begin(),copy.begin(),copy.end()); //by using this we can add another vector in particular vector
    
    for (auto it : h)
    {
        cout << it << " ";
    }
    cout << endl;

    cout<<h.size()<<endl;
    h.pop_back();
    v1.swap(v2);
    v.clear(); //here entire vector is clear
    cout<<h.empty(); //here if the vector is empty then print 1 otherwise 0
}

int main()
{
    vectorExplain();

    return 0;
}