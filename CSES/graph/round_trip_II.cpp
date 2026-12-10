#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;
int c_start ;
int c_end ;
bool dfs(int u,vector<vector<int>>& adj,vector<int>& visited,vector<int>& par)
{
    visited[u] = 1;

    for(auto p:adj[u])
    {
        if(!visited[p])
        {
            par[p] = u;
            if(dfs(p,adj,visited,par)) return true;
        }

        else if(visited[p]==1)
        {
            c_start = p;
            c_end = u;

            return true;
        }
    }
    visited[u]=2;
    return false;
}

int main()
{
    int n,m;
    cin>>n>>m;

    vector<vector<int>> adj(n+1);

    for(int i=0;i<m;i++)
    {
        int a,b;
        cin>>a>>b;
        adj[a].push_back(b);
    }
    vector<int> visited(n+1,0);
    vector<int> p(n+1,-1);
    bool hascycle = false;
    for(int i=1;i<=n;i++)
    {
        if(visited[i]==0)
        {
            c_start=-1;
            c_end=-1;
            if(dfs(i,adj,visited,p)) 
            {
                hascycle = true;
                break;
            }
        }
    }

    if(!hascycle)
    {
        cout<<"IMPOSSIBLE";
    }

    else
    {
        vector<int> cycle;

        cycle.push_back(c_start);
        int c = c_end;
        while(c!=c_start)
        {
            cycle.push_back(c);
            c = p[c];
        }
        cycle.push_back(c_start);
        reverse(cycle.begin(),cycle.end());

        cout<<cycle.size()<<"\n";
        for(int a:cycle)
        {
            cout<<a<<" ";
        }

    }

    return 0;

}
