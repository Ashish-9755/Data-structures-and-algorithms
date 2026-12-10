#include<iostream>
#include<vector>
#include<stack>

using namespace std;

stack<int> s;

void dfs(int i,vector<int>& visited,vector<int>& scc,vector<vector<int>>& adj_t,int id)
{
    visited[i]=1;
    scc[i] = id;
    for(auto p:adj_t[i])
    {
        if(visited[p]==0)
        {
            dfs(p,visited,scc,adj_t,id);
        }
    }
    visited[i]=2;
}
void dfs(int i,vector<int>& visited,vector<vector<int>>& adj)
{
    visited[i]=1;
    for(auto p:adj[i])
    {
        if(visited[p]==0)
        {
            dfs(p,visited,adj);
        }
    }
    visited[i]=2;
    s.push(i);
}

int main()
{
    int n,m;
    cin>>n>>m;
    vector<vector<int>> adj(2*m+1);
    vector<vector<int>> adj_t(2*m+1);
    for(int i=0;i<n;i++)
    {
        char sign1, sign2;
        int u,v;
        cin>>sign1>>u>>sign2>>v;

        int a = (sign1 == '+') ? u : u + m;
        int b = (sign2 == '+') ? v : v + m;

        int neg_a = (a > m) ? a - m : a + m;
        int neg_b = (b > m) ? b - m : b + m;

        adj[neg_a].push_back(b);
        adj[neg_b].push_back(a);
        adj_t[b].push_back(neg_a);
        adj_t[a].push_back(neg_b);
    }

    //find strongly connected components
    vector<int> visited(2*m+1,0);

    for(int i=1;i<=2*m;i++)
    {
        if(visited[i]==0)
        {
            dfs(i,visited,adj);
        }
    }

    visited.assign(visited.size(),0);

    vector<int> scc(2*m+1); //id of scc for each vertex
    int id = 1;  
    while(!s.empty())
    {
        int u = s.top();
        s.pop();
        if(visited[u]==0)
        {
            dfs(u,visited,scc,adj_t,id);
            id++;
        }
    }

    bool ispossible = true;
    vector<bool> truth_val(m+1);
    for(int i=1;i<=m;i++)
    {
        if(scc[i]==scc[i+m])
        {
            ispossible = false;
            break;
        }

        truth_val[i] = (scc[i]>scc[i+m]);
        
    }

    if(ispossible)
    {
        for(int i=1;i<=m;i++)
        {
            if(truth_val[i])
            {
                cout<<"+"<<" ";
            }
            else cout<<"-"<<" ";
        }
    }

    else
    {
        cout<<"IMPOSSIBLE";
    }

    return 0;

}
