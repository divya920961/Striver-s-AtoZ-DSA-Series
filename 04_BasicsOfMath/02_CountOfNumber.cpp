#include <iostream>
using namespace std;

int main()
{
    int num, cnt = 0;
    cin >> num;
    while (num > 0)
    {

        int lastD = num % 10; //this is not required 
        cnt++;
        num = num / 10;
    }
    cout << cnt;

    return 0;
}
//  TIME COMPLEXITY =O(logbase10(n))