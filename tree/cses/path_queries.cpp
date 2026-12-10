#include<iostream>
#include<vector>

using namespace std;
int n,q;
vector<int> in;
vector<int> out;
vector<long long> bit;
vector<vector<int>> adj;
vector<long long> val;
int timer = 1;
void bit_update(int idx,long long delta)
{
    for(;idx<=2*n+1;idx+=idx&-idx)
    bit[idx]+=delta;
}

long long bit_query(int idx)
{
    long long sum = 0;
    for(;idx>0;idx-=idx&-idx)
    sum+=bit[idx];

    return sum;
}

void dfs(int u,int p)
{
    in[u] = timer++;
    bit_update(in[u],val[u]);
    for(auto v:adj[u])
    {
        if(v!=p)
        {
            dfs(v,u);
        }
    }
    out[u] = timer++;
    bit_update(out[u],-val[u]);
}

long long pathsum_query(int s)
{
    int l = in[s];
    return bit_query(l);
}

void update(int i,long long x)
{   
    long long delta = x - val[i];
    val[i] = x;
    bit_update(in[i],delta);
    bit_update(out[i],-delta);
}

int main()
{
    cin>>n>>q;

    val.resize(n+1,0);
    adj.resize(n+1);
    in.resize(n+1,0);
    out.resize(n+1,0);
    bit.resize(2*n+5,0);
    for(int i=1;i<=n;i++)
    {
        cin>>val[i];
    }

    for(int i=0;i<n-1;i++)
    {
        int a,b;
        cin>>a>>b;

        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    dfs(1,0);

    for(int i=0;i<q;i++)
    {
        int t;
        cin>>t;
        if(t==1)
        {
            int s;
            long long x;
            cin>>s>>x;
            update(s,x);
        }

        if(t==2)
        {
            int s;
            cin>>s;
            cout<<pathsum_query(s)<<"\n";
        }
    }

    return 0;
}
