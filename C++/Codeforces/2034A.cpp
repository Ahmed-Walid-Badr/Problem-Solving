#include<iostream>
using namespace std;

bool is_same_remainder(short a, short b, short m)
{
    return (m % a) == (m % b);
}


bool is_greater_than(short a, short b, short m)
{
    return (a <= m) || (b <= m);
}


void solver (short a, short b, int m)
{
    if (is_greater_than(a, b, m) && is_same_remainder(a, b, m))
    {
        cout<<m<<'\n';
        return;
    }
    solver(a, b, m+1);
}






int main()
{
    short t;
    cin>>t;
    while(t--)
    {
        short a, b;
        cin>>a>>b;
        solver(a, b, a);
    }

    return 0;
}