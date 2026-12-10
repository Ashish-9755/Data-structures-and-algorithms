#include<iostream>
#include<vector>

using namespace std;
typedef long long ll;
ll gcd(ll a,ll b,ll& x,ll& y)
{
    if(b==0)
    {
        x=1;
        y=0;
        return a;
    }

    ll x1,y1;
    ll d = gcd(b,a%b,x1,y1);
    x = y1;
    y = x1 - y1*(a/b);

    return d;
}

ll M_inverse(ll a,ll m)
{
    ll x,y;
    ll g = gcd(a,m,x,y);
    if(g!=1) 
    {
        cout<<"no solution";
        return -1;
    }

    else
    {
        x = (x%m+m)%m;
        return x;
    }
}
int main()
{
    int n;
    cin>>n;

    vector<ll> nums(n);
    vector<ll> rem(n);
    vector<ll> pp(n);
    for(int i=0;i<n;i++)
    {
        cin>>nums[i]>>rem[i];
    }
    ll M = 1;
    for(int i=0;i<n;i++)
    {
        M*=nums[i];
        pp[i] = M/rem[i];
    }
    int res = 0;
    for(int i=0;i<n;i++)
    {
        res +=nums[i]*pp[i]*M_inverse(nums[i],pp[i]);
    }

    res = res%M;
    return 0;
}