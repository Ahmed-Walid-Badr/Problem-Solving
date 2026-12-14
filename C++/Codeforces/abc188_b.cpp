#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int N;
    cin>>N;
    vector<int> a(N);
    vector<int> b(N);
    for(int i=0;i<N;i++) cin>>a[i];
    for(int i=0;i<N;i++) cin>>b[i];

    long long sum = 0;
    for(int i=0;i<N;i++) sum += a[i]*b[i];

    if (sum) cout<<"No\n";
    else cout<<"Yes\n";
}