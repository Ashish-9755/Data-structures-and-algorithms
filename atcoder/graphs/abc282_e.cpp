#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
#include<tuple>

using namespace std;
typedef long long ll;

ll m,n;
vector<ll> p;
vector<ll> s;

ll be(ll a,ll b)
{
    if(b==0) return 1;
    ll r = 1;
    while(b>0)
    {
        if(b&1) r = (r*a)%m;
        a = (a*a)%m;
        b=b>>1;
    }
    return r;
}

ll fs(ll a)
{
    if(p[a]==a) return a;
    return p[a] = fs(p[a]);
}

bool us(ll a,ll b)
{
    a = fs(a);
    b = fs(b);
    if(a!=b)
    {
        if(s[a]<s[b]) swap(a,b);
        p[b]=a;
        s[a]+=s[b];
        return true;
    }
    return false;
}

int main()
{
    cin>>n>>m;
    vector<ll> v;
    for(int i=0;i<n;i++)
    {
        cin>>v[i];
    }
    vector<tuple<ll,ll,ll>> e;
    e.reserve((n*n-n)/2);
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            int x = be(v[i],v[j]);
            int y = be(v[j],v[i]);
            x = (x+y)%m;
            e.emplace_back(x,i,j);
        }
    }
    sort(e.begin(),e.end());
    for()
}