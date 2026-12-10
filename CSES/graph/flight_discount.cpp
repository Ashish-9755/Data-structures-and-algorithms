#include<iostream>
#include<vector>
#include<queue>
#include<climits>
#include<algorithm>
typedef long long ll;
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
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

    vector<vector<ll>> dis(n+1,vector<ll>(2,LLONG_MAX));
    //vector<int> prev(n+1,-1);

    priority_queue<pair<ll,pair<int,int>>,vector<pair<ll,pair<int,int>>>,greater<pair<ll,pair<int,int>>>> q;

    q.push({0,{1,0}});
    dis[1][0] = 0;
    while(!q.empty())
    {
        auto p = q.top();
        q.pop();

        ll d = p.first;
        int u = p.second.first;
        int state = p.second.second;
        if(d>dis[u][state]) continue;

        for(auto s:adj[u])
        {
            ll c = s.first;
            int v = s.second;
            if(state==0)
            {
                //no discount
                if(dis[v][0]>c+d)
                {
                    dis[v][0] = c+d;
                    q.push({c+d,{v,0}});
                }
                //discount
                if(dis[v][1]>c/2+d)
                {
                    dis[v][1] = c/2+d;
                    q.push({c/2+d,{v,1}});
                }
            }

            else if(state==1)
            {
                //no discount pay full price
                if(dis[v][1]>c+d)
                {
                    dis[v][1] = c+d;
                    q.push({c+d,{v,1}});
                }
            }
        }
    }


    cout<<min(dis[n][0],dis[n][1]);
    

    return 0;
}