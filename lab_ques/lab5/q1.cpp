#include<iostream>
#include<string>
#include<vector>
#include<map>
#include<algorithm>
#include<climits>
#include<queue>

using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n,m;
    cin>>n>>m;

    vector<vector<int>> adj(n+1);
    for(int i=0;i<m;i++)
    {
        int a,b;
        cin>>a>>b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    queue<int> q;
    vector<int> visited(n+1,0);
    int c =0;
    for(int i=1;i<=n;i++)
    {
        if(visited[i]==0)
        {
            q.push(i);
            visited[i]=1;
            while(!q.empty())
            {
                int u = q.front();
                q.pop();

                for(auto p:adj[u])
                {
                    if(visited[p]==0)
                    {
                        q.push(p);
                        visited[p]=1;
                    }
                }

            }  
            c++; 
        }
    }
    cout<<c;
    return 0;
}
