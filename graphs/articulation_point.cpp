#include<vector>
#include<iostream>
#include<map>
using namespace std;
vector<int> visited;
vector<int> tin;
vector<int> low;
vector<vector<int>> adj;
map<int,int> res;
int t;
void dfs(int u,int par)
{
    visited[u]=1;
    tin[u] = t;
    low[u] = t;
    t++;
    int child = 0;
    for(int v:adj[u])
    {
        if(v==par) continue;

        if(!visited[v])
        {
            dfs(v,u);
            low[u] = min(low[v], low[u]);
            if(low[v]>=tin[u] && par!=-1)
            {
                res[u]++;
            }
            child++;
        }
        else if(visited[v]==1)
        {
            low[u] = min(low[u],tin[v]);
        }
    }

    if(par==-1)
    {
        if(child>1)
        {
            res[u]++;
        }
    }

    visited[u]=2;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n,m;
    cin>>n>>m;
    //node 1 to n
    adj.resize(n+1);
    for(int i=0;i<m;i++)
    {
        int a,b;
        cin>>a>>b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    visited.resize(n+1,0);
    tin.resize(n+1,0);
    low.resize(n+1,0);
    t = 1;
    for(int i=1;i<=n;i++)
    {
        if(visited[i]==0)
        {
            dfs(i,-1);
        }
    }

    for(auto it:res)
    {
        cout<<it.first<<" ";
    }
    return 0;
}