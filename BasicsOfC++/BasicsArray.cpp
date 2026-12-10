#include <iostream>
using namespace std;

int main()
{
    // 2D Array
    int arr[2][5];

    arr[0][2] = 90;
    arr[1][2] = 80;
    cout << arr[0][2] << endl;
    cout << arr[1][2] << endl;

    // stirng also store character as string

    string s = "Divya";
    int len = s.size(); // length of string

    s[len - 1] = 'i';  // modifying string
    cout << s << endl; // string after modification
    cout << len << endl;
    cout << s[2] << endl;

    //Taking Array using for loop
    int n = 5;
    int day[n];

    for (int i = 0; i <= n; i++)
    {
        cin >> day[i];
    }

    cout << "Print Days" << endl;
    for (int i = 0; i <= n; i++)
    {

        cout << day[i] <<" ";
    }

    return 0;
}