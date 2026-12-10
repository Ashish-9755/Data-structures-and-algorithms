#include<iostream>
#include<vector>
#include<tuple>
#include<algorithm>
#include<climits>

using namespace std;
typedef long long ll;

vector<int> parent;
vector<int> sz;
int find_set(int a)
{
    if(parent[a]==a) return a;
    return parent[a] = find_set(parent[a]);
}

bool union_set(int a,int b)
{
    a = find_set(a);
    b = find_set(b);

    if(a!=b)
    {
        if(sz[a]<sz[b]) swap(a,b);

        parent[b] = a;
        sz[a]+=sz[b];
        return true;
    }
    return false;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n,m;
    cin>>n>>m;

    vector<ll> v_val(n+1);
    ll minnodeval = LLONG_MAX;
    int minnode = -1;
    for(int i=1;i<=n;i++)
    {
        cin>>v_val[i];
        if(v_val[i]<minnodeval){
            minnode = i;
            minnodeval = v_val[i];
        }
    }

    vector<tuple<ll,int,int>> edges;
    edges.reserve(m+n);
    for(int i=0;i<m;i++)
    {
        int a,b;
        ll c;
        cin>>a>>b>>c;
        edges.emplace_back(c,a,b);
    }

    for(int i=1;i<=n;i++)
    {
        if(i!=minnode)
        {
            edges.emplace_back(v_val[minnode]+v_val[i],minnode,i);
        }
    }
    sort(edges.begin(),edges.end());
    parent.resize(n+1);
    for(int i=0;i<=n;i++) parent[i]=i;

    sz.resize(n+1,1);
    int x=0;
    ll mstcost = 0;

    for(const auto& [c,u,v]:edges)
    {
        if(x==n-1) break;

        if(union_set(u,v))
        {
            x++;
            mstcost+=c;
        }
    }

    cout<<mstcost;

    return 0;

}