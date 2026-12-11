#include <iostream>
using namespace std;

void pattern1(int n)
{
    for (int i = 0; i < n; i++)
    {

        // vacant space
        for (int j = 0; j < (n - i - 1); j++)
        {
            cout << "  ";
        }

        // star
        for (int j = 0; j <= i; j++)
        {
            cout << "* ";
        }

        // star
        for (int j = 0; j < i; j++)
        {
            cout << "* ";
        }

        cout << endl;
    }
}
void pattern2(int n)
{

    for (int i = 0; i < n; i++)
    {
        // space
        for (int j = 0; j < i; j++)
        {
            cout << "  ";
        }

        // star
        for (int j = 0; j < (n - i); j++)
        {
            cout << "* ";
        }

        // star

        for (int j = 0; j < (n - i - 1); j++)
        {
            cout << "* ";
        }
        cout << endl;
    }
}
void pattern3(int n)
{

    // upper part
    for (int i = 0; i < n; i++)
    {

        // vacant space
        for (int j = 0; j < (n - i - 1); j++)
        {
            cout << "  ";
        }

        // star
        for (int j = 0; j <= i; j++)
        {
            cout << "* ";
        }

        // star
        for (int j = 0; j < i; j++)
        {
            cout << "* ";
        }

        cout << endl;
    }

    // Lower part

    for (int i = 0; i < n; i++)
    {
        // space
        for (int j = 0; j < i; j++)
        {
            cout << "  ";
        }

        // star
        for (int j = 0; j < (n - i); j++)
        {
            cout << "* ";
        }

        // star

        for (int j = 0; j < (n - i - 1); j++)
        {
            cout << "* ";
        }
        cout << endl;
    }
}
void pattern4(int n)
{

    // upper part
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << "* ";
        }
        cout << endl;
    }

    // lower part

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < (n - i - 1); j++)
        {
            cout << "* ";
        }
        cout << endl;
    }
}
void pattern5(int n)
{
    for (int i = 0; i < n; i++)
    {
        int start = 1;
        if (i % 2 == 0)
        {
            start = 1;
        }
        else
        {
            start = 0;
        }

        for (int j = 0; j <= i; j++)
        {
            cout<<start;
            start=1-start;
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