#include <iostream>
using namespace std;

void name(string n)
{
    cout << n << endl;
    n[2] = 'r';
    cout << n << endl;
}
int main()
{
    string n = "tiger";
    name(n);
    cout<<"Value After Change"<<endl;

    cout << n << endl;
    return 0;
}