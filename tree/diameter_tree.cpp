#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;
int end_node = 1;
int max_dis = 0;
void dfs(int i,vector<int>& visited,vector<int>& dis,vector<vector<int>>& adj)
{
    for(auto s: adj[i])
    {
        if(visited[s]==0)
        {
            visited[s]=1;
            dis[s] = dis[i]+1;
            if(max_dis < dis[s])
            {
                max_dis = dis[s];
                end_node = s;
            }
            dfs(s,visited,dis,adj);
        }
    }
}

int main()
{
    int n;
    cin>>n;

    vector<pair<int,int>> edges(n-1);
    for(int i=0;i<n-1;i++)
    {
        cin>>edges[i].first>>edges[i].second;
    }

    vector<vector<int>> adj(n+1);

    for(int i=0;i<n-1;i++)
    {
        int a = edges[i].first;
        int b = edges[i].second;

        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector<int> visited(n+1,0);
    vector<int> dis(n+1,0);

    visited[1]=1;
    dfs(1,visited,dis,adj);
    visited.assign(visited.size(), 0);
    dis.assign(dis.size(), 0);
    visited[end_node] = 1;
    max_dis = 0;
    int cur_node = end_node;
    end_node=1;
    dfs(cur_node,visited,dis,adj);


    cout<<max_dis;

}