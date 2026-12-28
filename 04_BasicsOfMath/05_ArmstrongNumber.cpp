#include <iostream>
using namespace std;

int main()
{

    int n, v = 0;
    cin >> n;
    int temp=n;
    while (n > 0)
    {

        int last = n % 10;

        v = v + last * last * last;
        n = n / 10;
    }
    if(v==temp){
        cout<<"It is Armstrong number";

    }else{
        cout<<"It is not Armstrong number";
    }

    return 0;
}