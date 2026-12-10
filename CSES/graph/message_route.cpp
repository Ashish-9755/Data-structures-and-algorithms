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

    vector<vector<int>> routes(m,vector<int>(2));
    for(int i=0;i<m;i++)
    {
        cin>>routes[i][0]>>routes[i][1];
    }

    vector<vector<int>> adj(n+1);
    for(int i=0;i<m;i++)
    {
        int a = routes[i][0];
        int b = routes[i][1];

        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector<int> visited(n+1,0);
    vector<int> prev(n+1,-1);
    
    deque<int> q;
    visited[1]=1;
    q.push_back(1);
    while(!q.empty())
    {
        int c = q.front();
        q.pop_front();

        for(auto s :adj[c])
        {
            if(visited[s]==0)
            {
                visited[s]=1;
                prev[s] = c;
                q.push_back(s);
            }
        }

    }

    if(visited[n]==0)
    {
        cout<<"IMPOSSIBLE";
    }

    else
    {   
        int count = 0;
        vector<int> ans;
        int k = n;
        while(k>=1)
        {
            ans.push_back(k);
            k = prev[k];
            count++;
        }

        cout<<count<<"\n";
        for(int i=ans.size()-1;i>=0;i--)
        {
            cout<<ans[i]<<" ";
        }
    }
    return 0;
}
