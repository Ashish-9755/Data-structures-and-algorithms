#include<iostream>
#include<vector>
#include<map>
#include<algorithm>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n ;
    cin>>n;

    vector<vector<ll>> dur(n,vector<ll>(3));
    for(int i=0;i<n;i++)
    {
        ll a,b,c;
        cin>>a>>b>>c;
        dur[i][0]=b;
        dur[i][1]=a;
        dur[i][2]=c;
    }

    sort(dur.begin(),dur.end());
    ll best = 0;
    map<ll,ll> m;
    m[0]=0;
    for(int i=0;i<n;i++)
    {
        ll start = dur[i][1];
        auto it = m.lower_bound(start);
        it--;
        ll total = it->second + dur[i][2];
        best = max(best,total);
        m[dur[i][0]] = best;
    }
    cout<<best;
}   