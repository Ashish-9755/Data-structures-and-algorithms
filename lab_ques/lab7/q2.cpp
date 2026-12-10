#include<iostream>
#include<string>
#include<vector>
#include<stack>
#include<algorithm>

using namespace std;
void dfs2(int i,vector<int>& visited,vector<vector<int>>& adj)
{
    visited[i]=1;
    
    for(auto p:adj[i])
    {
        if(visited[p]==0)
        {
            dfs2(p,visited,adj);
        }
    }

    visited[i]=2;
}
void dfs1(int i,vector<int>& visited,vector<vector<int>>& adj,stack<int>& st)
{
    visited[i]=1;
    
    for(auto p:adj[i])
    {
        if(visited[p]==0)
        {
            dfs1(p,visited,adj,st);
        }
    }

    visited[i]=2;
    st.push(i);
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n,m;
    cin>>n>>m;

    vector<vector<int>> adj(n+1);
    vector<vector<int>> adj_r(n+1);

    for(int i=0;i<m;i++)
    {
        int a,b;
        cin>>a>>b;
        adj[a].push_back(b);
        adj_r[b].push_back(a);
    }
    vector<int> visited(n+1,0);
    stack<int> st;
    for(int i=1;i<=n;i++)
    {
        if(visited[i]==0)
        {
            dfs1(i,visited,adj,st);
        }
    }
    int count =0;
    visited.assign(n+1,0);
    while(!st.empty())
    {
        int u = st.top();
        st.pop();
        if(visited[u]==0)
        {   count++;
            dfs2(u,visited,adj_r);
        }
    }
    cout<<count;
    return 0;
}
