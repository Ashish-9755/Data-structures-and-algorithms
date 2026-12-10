//the below algo is only best suited for sparse graph i.e. #edges =O(V)
#include<iostream>
#include<vector>
#include<queue>
using namespace std;
vector<vector<pair<int,int>>> adj;
int main()
{
    int n,m;
    cin>>n>>m;

    adj.resize(n+1);
    for(int i=0;i<m;i++)
    {
        int a,b,c;
        cin>>a>>b>>c;

        adj[a].push_back({c,b});
        //adj[b].push_back({c,a});
    }
    //introducing new node 0 connected to all nodes with edge weight 0
    for(int i=1;i<=n;i++)
    {
        adj[0].push_back({0,i});
    }

    //perform bellman ford to get SP from node 0 to all other nodes
    vector<int> h(n+1,INT_MAX);
    h[0] = 0;
    int x=-1;
    for(int i=0;i<n+1;i++)
    {
        x =-1;
        for(int j=0;j<=n;j++)
        {
            if(h[j]!=INT_MAX) continue;
            for(auto p:adj[j])
            {
                int w = p.first;
                int n = p.second;

                if(h[n]>w+h[j])
                {
                    h[n] = w+h[j];
                    x=n;
                }
            }
        }
    }

    if(x!=-1)
    {
        cout<<"-inf";
        return 0;
    }
    //add the shortest distance to each of tthe edges
    //W'(u,v) = W(u,v) + h(u) - h(v) : h(u)==SP(s to u)  h(v)==SP(s to v)
    for(int i=1;i<=n;i++)
    {
        for(auto &p:adj[i])
        {
            p.first = p.first + h[i]-h[p.second];
        }
    }

    //perform dijkstra n time to get All Pair Shortest Distance
    vector<vector<int>> all_dis(n+1,vector<int>(n+1,INT_MAX));
    for(int i=1;i<=n;i++)
    {
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> q;

        q.push({0,i});
        all_dis[i][i]=0;
        while(!q.empty())
        {
            auto p = q.top();
            q.pop();
            int n = p.second;
            int d = p.first;

            if(d>all_dis[i][n]) continue;

            for(auto s:adj[n])
            {
                if(all_dis[i][s.second]>s.first+d)
                {
                    all_dis[i][s.second] = s.first+d;
                    q.push({all_dis[i][s.second],s.second});
                }
            }
        }

    }
    int min_d = INT_MAX;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            if(all_dis[i][j] != INT_MAX)
            {
                all_dis[i][j] = all_dis[i][j] - h[i] + h[j];
                min_d = min(min_d,all_dis[i][j]);
            }
        }
    }

    cout<<min_d<<"\n";

    return 0;

}
