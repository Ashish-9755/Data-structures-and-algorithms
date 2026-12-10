#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
#include<queue>

using namespace std;
typedef long long ll;
int mod = 1e9+7;
ll INF = LLONG_MAX;
int main()
{
    int n,m;
    cin>>n>>m;

    vector<vector<pair<ll,int>>> adj(n+1);
    for(int i=0;i<m;i++)
    {
        int a,b;
        ll c;
        cin>>a>>b>>c;
        adj[a].push_back({c,b});
    }
    //int min_hop = INT_MAX;
    //int max_hop = INT_MIN;
    vector<long long> dp(n+1,0);
    vector<long long> distance(n+1,INF);
    vector<int> min_hop(n+1,INT_MAX);
    vector<int> max_hop(n+1,0);
    priority_queue<pair<ll,int>,vector<pair<ll,int>>,greater<pair<ll,int>>> qu;
    min_hop[1]=0;
    max_hop[1]=0;
    dp[1]=1;
    distance[1]=0;
    qu.push({0,1});
    while(!qu.empty())
    {
        auto p = qu.top();
        qu.pop();
        ll d = p.first;
        int u = p.second;

        if(d>distance[u]) continue;

        for(auto s:adj[u])
        {
            ll w = s.first;
            int v = s.second;

            if(distance[v]>w+d)
            {
                distance[v] = w+d;
                dp[v] = dp[u];
                min_hop[v] = min_hop[u]+1;
                max_hop[v] = max_hop[u]+1;
                qu.push({distance[v],v});
            }
            else if(distance[v]==w+d)
            {
                dp[v] = (dp[v]+dp[u])%mod;
                min_hop[v] = min(min_hop[u]+1,min_hop[v]);
                max_hop[v] = max(max_hop[u]+1,max_hop[v]);
            }
        }
    }

    cout<<distance[n]<<" "<<dp[n]<<" "<<min_hop[n]<<" "<<max_hop[n];

    return 0;
}