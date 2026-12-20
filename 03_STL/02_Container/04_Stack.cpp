#include <bits/stdc++.h>
using namespace std;

void stackExplaination()
{

    // STACK MAJORILY WORK LIKE LIFO [LAST IN FIRST OUT]
    stack<int> st;
    st.push(0);
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.emplace(5); //{0,1,2,3,4,5}

    st.pop();
    cout << st.top() << endl;
    cout << st.size() << endl;
    cout << st.empty() << endl;


    stack <int> s1;
    stack <int> s2;
    s1.push(1);
    s1.push(2);
    s2.push(3);
    s2.push(4);
    s1.swap(s2);
 
    //here iteration does not work so we while loop

    while(!s1.empty()){
        cout<<s1.top();
        s1.pop();
    }




}

int main()
{

    stackExplaination();
    return 0;
}