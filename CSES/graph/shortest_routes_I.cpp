#include<iostream>
#include<vector>
#include<climits>
#include <queue>
#include<functional>
using namespace std;

int main()
{
    int n,m;
    cin>>n>>m;

    vector<vector<pair<long long,int>>> adj(n+1);

    for(int i=0;i<m;i++)
    {
        int a,b,c;
        cin>>a>>b>>c;

        adj[a].push_back({c,b});
    }
   // vector<int> visited(n+1,0);
    vector<long long> dis(n+1,LLONG_MAX);
    //vector<int> prev(n+1,-1); we donot need prev in this question
    priority_queue<pair<long long,int>,vector<pair<long long,int>>,greater<pair<long long,int>>> q;
    q.push({0,1});
    while(!q.empty())
    {
        auto p = q.top();
        q.pop();
        int node = p.second;
       // if (visited[node] == 1) continue;
        int d = p.first;
        if(d>dis[node]) continue;
       // visited[node] =1;
       dis[node] =d;
        for(auto u : adj[node])
        {
            long long cost = u.first;
            int adj_node = u.second;

            if(dis[adj_node]>cost + dis[node])
            {
                dis[adj_node] = cost + dis[node];
                q.push({cost+dis[node],adj_node});
                //prev[adj_node] = node;
            }
        }
    }

    for(int i=1;i<=n;i++)
    {
        cout<<dis[i]<<" ";
    }
    
    return 0;

}