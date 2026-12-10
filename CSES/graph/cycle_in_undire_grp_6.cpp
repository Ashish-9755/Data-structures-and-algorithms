#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
#include<string>
#include<cstring>
using namespace std;
int cycle_start = -1;
int cycle_end = -1;
bool dfs(int i,int par,vector<int>& visited,vector<vector<int>>& adj,vector<int>& parent)
{
    visited[i]=1;

    for(auto p: adj[i])
    {
        if(p==par) continue;

        if(visited[p]==0)
        {
            parent[p] = i;
            if(dfs(p,i,visited,adj,parent)) return true;
        }

        else if(visited[p])
        {
            cycle_start = p;
            cycle_end = i;
            return true;
        }
    }

    return false;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n,m;
    cin>>n>>m;

    vector<vector<int>> adj(n+1);
    for(int i=0;i<m;i++)
    {
        int a;
        int b;
        cin>>a>>b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector<int> visited(n+1,0);
    vector<int> parent(n+1,-1);

    for(int i=1;i<=n;i++)
    {
        if(visited[i]==0)
        {
            if(dfs(i,-1,visited,adj,parent))
            {
                break;
            }
        }
    }
    vector<int> cycle;

    if(cycle_start ==-1)
    {
        cout<<"IMPOSSIBLE";
    }
    
    else
    {

        int cur = cycle_end;
        while(cur!=cycle_start)
        {
            cycle.push_back(cur);
            cur = parent[cur];
        }
        cycle.push_back(cycle_start);
        cycle.push_back(cycle_end);

        cout<<cycle.size()<<" ";

        for(auto a:cycle)
        {
            cout<<a<<" ";
        }
    }

    return 0;

}