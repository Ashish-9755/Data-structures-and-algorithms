#include<iostream>
#include<climits>
#include<vector>
#include<queue>
#include<algorithm>

using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n,m,k;
    cin>>n>>m>>k;

    vector<vector<pair<ll,int>>> road(n+1);
    for(int i=0;i<m;i++)
    {
        int a,b;
        ll c;
        cin>>a>>b>>c;
        road[a].push_back({c,b});
        road[b].push_back({c,a});
    }
    vector<bool> used_train(n+1,false);
    priority_queue<pair<ll,int>,vector<pair<ll,int>>,greater<pair<ll,int>>> q;
    vector<ll> dis(n+1,LLONG_MAX);
    dis[1]=0;
    q.push({0,1});
    for(int i=0;i<k;i++)
    {
        int a;
        ll c;
        cin>>a>>c;
        if(c<dis[a])
        {
            dis[a]=c;
            used_train[a] = true;
            q.push({c,a});
        }
    }
    while(!q.empty())
    {
        auto p = q.top();
        q.pop();
        ll d = p.first;
        int u = p.second;

        if(d>dis[u]) continue;

        for(auto s:road[u])
        {
            ll w = s.first;
            int v = s.second;

            if(v==u) continue;
            if(dis[v]>d+w)
            {
                dis[v]=d+w;
                used_train[v] = false;
                q.push({d+w,v});
            }
            if(dis[v]==d+w && used_train[v]==true)
            {
                used_train[v] = false;
            }
        }
    }
    int count=0;

    for(int i=1;i<=n;i++)
    {
        if(used_train[i]) count++;
    }
    cout<<"\n";
    cout<<k-count;
    return 0;
}
