#include<iostream>
#include<string>
#include<vector>
#include<map>
#include<algorithm>
#include<climits>
#include<queue>

using namespace std;
int dia;
int node;
void dfs1(int i,int p,vector<int>& visited,vector<vector<int>>& adj,vector<int>& dis)
{
    visited[i]=1;

    for(auto q:adj[i])
    {
        if(q==p) continue;

        if(visited[q]==0)
        {
            dis[q] = dis[i]+1;
            if(dia<dis[q])
            {
                dia = dis[q];
                node = q;
            }
            dfs1(q,i,visited,adj,dis);
        }
    }
    return;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;

    vector<vector<int>> adj(n+1);
    for(int i=1;i<n;i++)
    {
        int a,b;
        cin>>a>>b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector<int> visited(n+1,0);

    vector<int> dis(n+1,INT_MAX);
    dia = INT_MIN;
    node = -1;
    dis[1]=0;
    dfs1(1,-1,visited,adj,dis);
    dia = INT_MIN;
    visited.assign(n+1,0);
    dis.assign(n+1,0);
    dfs1(node,-1,visited,adj,dis);

    cout<<dia;
    return 0;
}
