#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
#include<string>
#include<cstring>
#include<stack>
using namespace std;
stack<int> s;
void dfs2(int i,vector<int>& visited,vector<vector<int>>& adj,int id,vector<int>& scc)
{
    visited[i]=1;
    scc[i] = id;
    for(auto p: adj[i])
    {
        if(visited[p]==0)
        {
            dfs2(p,visited,adj,id,scc);
        }
    }
    visited[i]=2;
}
void dfs1(int i,vector<int>& visited,vector<vector<int>>& adj)
{
    visited[i]=1;
    for(auto p: adj[i])
    {
        if(visited[p]==0)
        {
            dfs1(p,visited,adj);
        }
    }
    visited[i]=2;
    s.push(i);
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n,m;
    cin>>n>>m;

    vector<vector<int>> adj(n+1);
    vector<vector<int>> adj_tr(n+1);
    for(int i=0;i<m;i++)
    {
        int a;
        int b;
        cin>>a>>b;
        adj[a].push_back(b);
        adj_tr[b].push_back(a);
    }

    vector<int> visited(n+1,0);

    for(int i=1;i<=n;i++)
    {
        if(visited[i]==0)
        {
            dfs1(i,visited,adj);
        }
    }
    visited.assign(n+1,0);
    vector<int> scc(n+1,-1);
    int id =1;
    while(!s.empty())
    {
        int u = s.top();
        s.pop();

        if(visited[u]==0)
        {
            dfs2(u,visited,adj_tr,id,scc);
            id++;
        }
    }
    cout<<id-1<<"\n";
    for(int i=1;i<=n;i++)
    {
        cout<<scc[i]<<" ";
    }

    return 0;
}