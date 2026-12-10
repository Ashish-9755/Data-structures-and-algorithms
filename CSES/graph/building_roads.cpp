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

    vector<vector<int>> roads(m,vector<int>(2));
    for(int i=0;i<m;i++)
    {
        cin>>roads[i][0]>>roads[i][1];
    }

    vector<vector<int>> adj(n+1);
    for(int i=0;i<m;i++)
    {
        int a = roads[i][0];
        int b = roads[i][1];

        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector<int> visited(n+1,0);
    int count = 0;
    vector<pair<int,int>> new_roads;
    deque<int> q;
    int prev_end = -1;
    for(int i=1;i<=n;i++)
    {
        if(visited[i]==0)
        {
            count++;
            visited[i]=1;
            if(prev_end!=-1)
            {
                new_roads.push_back({prev_end,i});
            }
            q.push_back(i);
            int c = -1;
            while(!q.empty())
            {
                c = q.front();
                q.pop_front();

                for(auto s :adj[c])
                {
                    if(visited[s]==0)
                    {
                        visited[s]=1;
                        q.push_back(s);
                    }
                }

            }
            prev_end = c;
        }
    }

    cout<<count-1<<"\n";
    for(int i=0;i<new_roads.size();i++)
    {
        cout<<new_roads[i].first<<" "<<new_roads[i].second<<"\n";
    }
    return 0;
}
