#include<iostream>
#include<vector>

using namespace std;

const int MAX_N = 2e5+5;

vector<int> in(MAX_N);
vector<int> out(MAX_N);
vector<int> flat_tree(MAX_N);
int timer = 0;

void dfs(int u,vector<vector<int>>& adj,int p)
{
    in[u] = timer;
    flat_tree[timer] = u;
    timer++;

    for(auto v:adj[u])
    {
        if(v!=p)
        {
            dfs(v,adj,u);
        }
    }

    out[u] = timer;
}
int main()
{
    int n,m;
    cin>>n>>m;

    vector<vector<int>> adj(n+1);
    vector<int> visited(n+1,0);
    for(int i=0;i<m;i++)
    {
        int a,b;
        cin>>a>>b;

        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    for(int i=1;i<=n;i++)
    {   
        if(visited[i]==0)
        {
            dfs(i,adj,-1);
        }
    }

    return 0;
    
}