#include <iostream>
using namespace std;

void PrintName(string name)
{
    cout << "Hey! " << name << endl;
}
int main()
{
    string name;
    cin >> name;
    PrintName(name);

    string name2;
    cin>>name2;
    PrintName(name2);
    
    return 0;
}
