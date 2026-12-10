#include<iostream>
#include<vector>

using namespace std;

int main()
{
    int q;
    cin>>q;
    int n = 1e6+1;
    int m = 1e9+7;
    vector<int> f(n);
    f[1]=1;
    f[2]=1;

    for(int i=3;i<n;i++)
    {
        f[i] = (f[i-1] + f[i-2])%m;
    }

    for(int i=0;i<q;i++)
    {
        int a;
        cin>>a;

        cout<<f[a]<<"\n";
    }

    return 0;
}