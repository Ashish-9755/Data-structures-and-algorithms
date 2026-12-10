#include<iostream>
#include<string>
#include<vector>
#include<climits>
#include<algorithm>

using namespace std;
typedef long long ll;
bool can_reach(int i,int n,vector<int>& visited,vector<vector<pair<ll,int>>>& adj)
{
    visited[i]=1;
    if(i==n) return true;
    for(auto p:adj[i])
    {
        if(visited[p.second]==0)
        {
            if(can_reach(p.second,n,visited,adj)) return true;
        }
    }
    return false;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n,m;
    cin>>n>>m;

    vector<vector<pair<ll,int>>> adj(n+1);
    for(int i=0;i<m;i++)
    {
        int a,b;
        ll c;
        cin>>a>>b>>c;
        adj[a].push_back({c,b});
    }

    //need to get positive cycle here 
    vector<ll> dis(n+1,LLONG_MIN);
    dis[1]=0;
    for(int k=1;k<n;k++)
    {
        for(int i=1;i<=n;i++)
        {
            for(auto p:adj[i])
            {
                int u = p.second;
                ll w = p.first;
                if(dis[i]!=LLONG_MIN && dis[u]<dis[i]+w)
                {
                    dis[u] = dis[i]+w;
                }
            }
        }
    }
    bool canreach = false;
    for(int i=1;i<=n;i++)
        {
            for(auto p:adj[i])
            {
                int u = p.second;
                ll w = p.first;
                if(dis[i]!=LLONG_MIN && dis[u]<dis[i]+w)
                {
                    vector<int> visited(n+1,0);
                    if(can_reach(i,n,visited,adj))
                    {
                        canreach = true; break;
                    }
                }
            }
        }

    if(canreach)
    {
        cout<<-1;
    }

    else cout<<dis[n];
    return 0;
}
