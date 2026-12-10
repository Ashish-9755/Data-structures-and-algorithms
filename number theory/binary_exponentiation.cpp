#include<iostream>
using namespace std;
typedef long long ll;

ll binary_expo(ll a,ll b)
{
    if(b==0) return 1;
    ll result = 1;
    while(b>0)
    {
        if(b&1)
        {
            result = result * a;
        }

        a = a*a;
        b = b>>1;
    }

    return result;
}

int main()
{
    ll a,b;

    cin>>a>>b;

    cout<<binary_expo(a,b);
    return 0;
}