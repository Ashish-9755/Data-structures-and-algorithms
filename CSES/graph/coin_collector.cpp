#include<iostream>
#include<vector>
#include<stack>

using namespace std;

stack<int> s;
vector<vector<int>> adj;
vector<vector<int>> adj_t;
vector<int> scc;

void dfs2(int i,vector<int>& visited,int id)
{
    visited[i]=1;
    scc[i] = id;
    for(auto p:adj_t[i])
    {
        if(visited[p]==0)
        {
            dfs2(p,visited,id);
        }
    }
    visited[i]=2;
}

void dfs1(int i,vector<int>& visited)
{
    visited[i]=1;

    for(auto p:adj[i])
    {
        if(visited[p]==0)
        {
            dfs1(p,visited);
        }
    }
    visited[i]=2;
    s.push(i);
}
int main()
{
    int n,m;
    cin>>n>>m;
    adj.resize(n+1);
    adj_t.resize(n+1);
    scc.resize(n+1);
    vector<long long> coin(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>coin[i];
    }

    for(int i=0;i<m;i++)
    {
        int a;
        int b;
        cin>>a>>b;

        adj[a].push_back(b);
        adj_t[b].push_back(a);
    }

    vector<int> visited(n+1,0);

    for(int i=1;i<=n;i++)
    {
        if(visited[i]==0)
        {
            dfs1(i,visited);
        }
    }
    visited.assign(visited.size(),0);
    int id =1;
    while(!s.empty())
    {
        int u = s.top();
        s.pop();
        if(visited[u]==0)
        {
            dfs2(u,visited,id);
            id++;
        }
    }
    int total_comp = id-1;
    vector<long long> comp_coin(total_comp+1,0);
    for(int i=1;i<=n;i++)
    {
        int c = scc[i];
        comp_coin[c] += coin[i];
    }

    vector<vector<int>> comp_adj(total_comp+1);
    for(int i=1;i<=n;i++)
    {
        for(auto p:adj[i])
        {
            if(scc[i]!=scc[p])
            {
                comp_adj[scc[i]].push_back(scc[p]);
            }
        }
    }

    vector<long long> dp(total_comp+1,-1);
    long long max_coins = 0;
    dp[1] = comp_coin[1];
    for(int i=total_comp;i>=1;i--)
    {
        long long best_comp =0;
        for(auto p :comp_adj[i])
        {
            best_comp = max(best_comp,dp[p]);
        }
        dp[i] = best_comp + comp_coin[i];
        max_coins = max(max_coins, dp[i]);
    }
    cout<<max_coins;
    return 0;
}
