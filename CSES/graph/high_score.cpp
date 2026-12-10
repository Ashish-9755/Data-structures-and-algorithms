#include<iostream>
#include<vector>
#include<climits>
using namespace std;

bool canreach(int i,int n,vector<int>& visited,vector<vector<pair<int,int>>>& adj)
{
    if(i==n) return true;

    visited[i] =1;

    for(auto p : adj[i])
    {
        int j = p.first;
        if(visited[j]==0)
        {
            if(canreach(j,n,visited,adj)) return true;
        }
    }

    return false;
}

int main()
{
    int n,m;
    cin>>n>>m;

    vector<vector<pair<int,int>>> adj(n+1);
    for(int i=0;i<m;i++)
    {
        int a,b,x;
        cin>>a>>b>>x;

        adj[a].push_back({b,x});
    }

    //here we are using bellman ford to find the path and dis
    //we need to find max dist so here we will try to detect positive cycle

    vector<long long> dis(n+1,LLONG_MIN);
    vector<int> prev(n+1,-1);
    dis[1]=0;

    for(int k=1;k<n;k++)
    {
        for(int i=1;i<=n;i++)
        {
            int u = i;
            if(dis[u]==LLONG_MIN) continue;
            for(auto p:adj[u])
            {
                int cost = p.second;
                int v = p.first;
                if(dis[v]<dis[u]+cost)
                {
                    dis[v] = dis[u] +cost;
                    prev[v] = u;
                }
            }
        }
    }

    bool iscycle =false;
    for(int i=1;i<=n;i++)
    {
        int u = i;
        if(dis[u]==LLONG_MIN) continue;
        for(auto p:adj[u])
        {
            int cost = p.second;
            int v = p.first;
            if(dis[v]<dis[u] + cost)
            {
                //positve cycle is there but does it affect the path to n
                vector<int> visited(n+1,0);
                if(canreach(v,n,visited,adj))
                {
                    iscycle = true;
                    break;
                }
            }
        }
    }

    if(iscycle)
    {
        cout<<-1;
    }
    else {
        cout << dis[n];
    }

    return 0;
}