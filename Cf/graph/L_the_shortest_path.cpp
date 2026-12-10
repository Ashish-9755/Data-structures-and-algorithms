#include<iostream>
#include<vector>
#include<queue>
#include<climits>
#include<algorithm>
using namespace std;
typedef long long ll;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;

    for(int l=0;l<t;l++)
    {
        int n,m;
        cin>>n>>m;

        vector<vector<pair<ll,int>>> adj(n+1);
        ll min_edge = LLONG_MAX;
        for(int i=0;i<m;i++)
        {
            int a,b;
            ll c;
            cin>>a>>b>>c;
            min_edge= min(min_edge,c);
            adj[a].push_back({c,b});
        }

        vector<ll> h(n+1,0);
        int x=-1;
        for(int i=1;i<=n;i++)
        {
            x=-1;
            for(int j=1;j<=n;j++)
            {
                for(auto p:adj[j])
                {
                    if(p.first+h[j]<h[p.second])
                    {
                        h[p.second]=p.first+h[j];
                        x = p.second;
                    }
                }
            }
            if(x==-1) break;
        }

        if(x!=-1)
        {
            cout<<"-inf\n";
            continue;
        }

        else
        {
            ll min_dis = 0;
            for(int i=1;i<=n;i++)
            {
                min_dis = min(min_dis, h[i]);
            }
            if(min_dis<0)
            cout<<min_dis<<"\n";
            else cout<<min_edge<<"\n";
        }
    }

    return 0;
}
