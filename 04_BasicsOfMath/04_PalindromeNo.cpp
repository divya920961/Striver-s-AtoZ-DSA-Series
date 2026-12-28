#include <iostream>
using namespace std;

int main()
{

    int n, temp, rev = 0;
    cin >> n;
    temp = n;

    while (temp > 0)
    {
        int last = temp % 10;
        rev = rev * 10 + last;

        temp = temp / 10;
    }

    if (n == rev)
    {
        cout << "Its Palindrome number";
    }
    else
    {
        cout << "It is not a Palindrome Number";
    }

    return 0;
}

//TIME COMPLEXITY = LOGbase10(O)