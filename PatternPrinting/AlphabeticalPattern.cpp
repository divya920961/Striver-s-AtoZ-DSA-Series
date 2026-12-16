#include <iostream>
using namespace std;

void pattern1(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (char ch = 'A'; ch <= 'A' + i; ch++)
        {
            cout << ch << " ";
        }
        cout << endl;
    }
}
void pattern2(int n)
{

    for (int i = 0; i < n; i++)
    {
        for (char ch = 'A'; ch < 'A' + (n - i); ch++)
        {
            cout << ch << " ";
        }
        cout << endl;
    }
}
void pattern3(int n)
{

    for (int i = 0; i < n; i++)
    {

        for (char ch = 'A'; ch <= 'A' + i; ch++)
        {
            char us = 'A' + i;
            cout << us << " ";
        }
        cout << endl;
    }
}
void pattern4(int n)
{
    for (int i = 0; i < n; i++)
    {

        // for space
        for (int j = 0; j < (n - i - 1); j++)
        {
            cout << "  ";
        }
        // for alphabets
        for (char j = 'A'; j <= 'A' + i; j++)
        {
            cout << j << " ";
        }

        // Again for Alphabets
        for (int j = i - 1; j >= 0; j--)
        {

            char ch = 'A' + j;
            cout << ch << " ";
        }
        cout << endl;
    }
}
void pattern5(int n)
{

    for (int i = 0; i < n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (j >= n - i)
            {
                char ch='A'+j-1;
                cout << ch << " ";
            }
            
        }
        cout << endl;
    }
}

int main()
{
    int n;
    cin >> n;
    pattern1(n);
    cout << endl;
    pattern2(n);
    cout << endl;
    pattern3(n);
    cout << endl;
    pattern4(n);
    cout << endl;
    pattern5(n);

    return 0;
}