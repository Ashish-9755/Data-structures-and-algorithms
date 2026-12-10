#include<iostream>
#include<vector>
#include<climits>
#include<queue>
using namespace std;
#define ll long long
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n,m,k;
    cin>>n>>m>>k;

    vector<vector<pair<ll,int>>> adj(n+1);

    for(int i=0;i<m;i++)
    {
        int a,b,c;
        cin>>a>>b>>c;

        adj[a].push_back({c,b});
    }

    vector<vector<ll>> dis(n+1);
    //vector<int> visited(n+1,0);
    priority_queue<pair<ll,int>,vector<pair<ll,int>>,greater<pair<ll,int>>> q;

    q.push({0,1});
    while(!q.empty())
    {
        auto p = q.top();
        q.pop();
        int v = p.second;
        ll d = p.first;
        if(dis[v].size()>=k) continue;
        dis[v].push_back(d);

        for(auto r:adj[v])
        {
            int u = r.second;
            ll cost = r.first;
            q.push({d+cost,u});
        }
    }

    for(int i=0;i<k;i++)
    {
        cout<<dis[n][i]<<" ";
    }

    return 0;
}