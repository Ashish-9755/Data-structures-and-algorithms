#include<iostream>
#include<vector>
#include<unordered_map>

using namespace std;
typedef long long ll;
ll m =1e+7; 

ll fastfibo(ll n,unordered_map<ll,ll>& f)
{
    if(f.find(n)!=f.end()) return f[n];
    if(n==0||n==1) return f[n] = n;

    if(n==2) return f[2] = 1;

    ll k = n/2;

    if(n&1)//odd
    {
        ll fk1 = fastfibo(k+1,f);
        ll fk = fastfibo(k,f);

        return f[n] = (((__int128)fk*fk1)%m + ((__int128)fk*fk)%m)%m;
    }

    else//even
    {
        ll fk = fastfibo(k+1,f);
        ll fk_1 = fastfibo(k,f);

        return f[n] = ((__int128)fk * (2*fk - fk_1 + m)%m)%m;
    }

}

int main()
{
    ll n;
    cin>>n;
    unordered_map<ll,ll> f;
    cout<<fastfibo(n,f);
}