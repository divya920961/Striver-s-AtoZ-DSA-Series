#include <iostream>
using namespace std;

int main()
{
    cout <<"\n For Loop" << endl;

    // For loop
    for (int i = 0; i <= 5; i++)
    {
        cout << "Divya" << endl;
    }

    // while
    int i = 0;
    cout << "\nWhile Loop" << endl;
    while (i < 5)
    {
        cout << "Divya" << endl;
        i++;
    }
    cout <<"\ndo While Loop" << endl;
    int d = 0;
    do
    {
        cout <<"Divya"<<endl;

        d++;
    }while(d<5);

    return 0;
}
