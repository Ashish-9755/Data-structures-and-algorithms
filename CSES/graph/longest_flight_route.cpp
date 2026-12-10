#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

void dfs(int i,vector<int>& next,vector<vector<int>>& adj,vector<int>& dis,int n,vector<int>& visited)
{
    visited[i]=1;
    for(auto p:adj[i])
    {
        if(visited[p]==0)
        dfs(p,next,adj,dis,n,visited);

        if(visited[p]==2 && dis[p]!=-1)
        {
            if(dis[i]<dis[p]+1)
            {
                dis[i] = dis[p]+1;
                next[i] = p;
            }
        }
    }
    visited[i] = 2;
}

int main()
{
    int n,m;
    cin>>n>>m;

    vector<pair<int,int>> req(m);
    vector<vector<int>> adj(n+1);
    for(int i=0;i<m;i++)
    {
        cin>>req[i].first>>req[i].second;

        adj[req[i].first].push_back(req[i].second);
    }

    vector<int> dis(n+1,-1);
    vector<int> next(n+1,0);
    vector<int> visited(n+1,0);
    dis[n]=1;
    visited[n]=2;
    dfs(1,next,adj,dis,n,visited);

    if(dis[1]==-1)
    {
        cout<<"IMPOSSIBLE";
    }
    else
    { 
        cout << dis[1] << "\n";
        int i=1;
        while(true)
        {
            cout<<i<<" ";
            if(i == n) break; 
            i = next[i];
        }
    }

    return 0;
}