#include<iostream>
#include<string>
#include<vector>
#include<map>
#include<algorithm>

using namespace std;
bool dfs(int i,int p,vector<int>& visited,vector<vector<int>> & adj)
{
    visited[i]=1;

    for(auto q:adj[i])
    {
        if(q==p) continue;
        if(visited[q]==0)
        {
            if(dfs(q,i,visited,adj)) return true;
        }
        
        else if(visited[q]==1) return true;
    }

    visited[i]=2;
    return false;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n,m;
    cin>>n>>m;

    vector<vector<int>> adj(n+1);
    for(int i=0;i<m;i++)
    {
        int a,b;
        cin>>a>>b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    vector<int> visited(n+1,0);
    for(int i=1;i<=n;i++)
    {
        if(visited[i]==0)
        {
            if(dfs(i,-1,visited,adj))
            {
                cout<<"YES"; return 0;
            }
        }
    }
    cout<<"NO";
    return 0;   
}
