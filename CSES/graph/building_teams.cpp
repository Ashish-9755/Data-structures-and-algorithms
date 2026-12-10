#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
#include<string>
#include<cstring>
using namespace std;


int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n,m;
    cin>>n>>m;

    vector<vector<int>> friends(m,vector<int>(2));
    for(int i=0;i<m;i++)
    {
        cin>>friends[i][0]>>friends[i][1];
    }

    vector<vector<int>> adj(n+1);
    for(int i=0;i<m;i++)
    {
        int a = friends[i][0];
        int b = friends[i][1];

        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    vector<int> teams(n+1,0);
    deque<int> q;
    bool not_bipartite = false;
    int team = 1;
    for(int i=1;i<=n;i++)
    {
        if(teams[i]==0)
        {
            teams[i] = 1;
            q.push_back(i);
            while(!q.empty())
            {
                int c = q.front();
                q.pop_front();
                for(auto s :adj[c])
                {
                    if(teams[s]==0)
                    {
                        teams[s] = 3-teams[c] ;
                        q.push_back(s);
                    }

                    if(teams[s]==teams[c])
                    {
                        //graph is not 2 colorable so not a bipartite graph 
                        not_bipartite = true;
                        break;

                    }
                }
            } 
            if(not_bipartite) break;
        }
    }

    if(not_bipartite) cout<<"IMPOSSIBLE";

    else
    {
        for(int i=1;i<=n;i++)
        {
            cout<<teams[i]<<" ";
        }
    }

    return 0;
}
