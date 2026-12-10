#include<iostream>
#include<vector>
#include<queue>


using namespace std;

//works only if the graph is dag 
int main()
{
    //n-->node from 0 to n-1
    //m-->#edges
    int n,m;
    cin>>n>>m;
    vector<pair<int,int>> edges(m);
    //edges[i] = edge from edges[i].first-->edges[i].second
    vector<vector<int>> adj(n);
    for(int i=0;i<m;i++)
    {
        cin>>edges[i].first>>edges[i].second;
        adj[edges[i].first].push_back(edges[i].second);
    }

    vector<int> indegree(n,0);

    for(int i=0;i<n;i++)
    {
        for(auto p :adj[i])
        {
            indegree[p]++;
        }
    }
    vector<int> toporder;   
    queue<int> q;
    for(int i=0;i<n;i++)
    {
        if(indegree[i]==0)
        q.push(i);
    }

    while(!q.empty())
    {
        int p = q.front();
        q.pop();
        toporder.push_back(p);

        for(auto a:adj[p])
        {
            indegree[a]--;
            if(indegree[a]==0)
            q.push(a);
        }
    }

    for(int i=0;i<n;i++)
    {
        cout<<toporder[i]<<"->";
    }

    return 0;
}