#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
    short t;
    cin>>t;
    while(t--)
    {
        short a, b;
        cin>>a>>b;
        short square_side;
        short min_height= min({a+a, a+b, b+b});

        if (min_height == a+a) square_side = max(min_height, b);
        else if (min_height == a+b) square_side = max({min_height, a, b});
        else square_side = max({min_height, a});

        cout<<square_side*square_side<<'\n';
    }

}