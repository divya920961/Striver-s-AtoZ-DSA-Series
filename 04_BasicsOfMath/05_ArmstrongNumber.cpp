#include <iostream>
using namespace std;

int main()
{
    int n, temp, v = 0, digits = 0;
    cin >> n;

    temp = n;

    int x = n;

    while (x > 0)
    {
        digits++;
        x = x / 10;
    }

    if (n == 0)
        digits = 1;

    while (n > 0)
    {
        int last = n % 10;
        int power = 1;

        for (int i = 1; i <= digits; i++)
        {
            power = power * last;
        }

        v = v + power;
        n = n / 10;
    }

    if (v == temp)
        cout << "Armstrong number";
    else
        cout << "Not Armstrong number";

    return 0;
}