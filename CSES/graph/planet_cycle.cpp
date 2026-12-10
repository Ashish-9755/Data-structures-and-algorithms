#include<iostream>
#include<vector>

using namespace std;
vector<int> t;
vector<int> dis;
vector<int> dp;
vector<int> visited;
int start;
int len;
int cycle_len;
void dfs(int i)
{
    if(visited[i]) return;

    visited[i] =1;
    dis[i] = len++;
    int u = t[i];

    if(!visited[u])
    {
        dfs(u);
    }

    else if(visited[u]==1)
    {
        cycle_len = dis[i] - dis[u] +1;
        start = u;
    }

    else if(visited[u]==2)
    {
        cycle_len = dp[u];
        start = -1;
    }

    if(start!=-1)
    {
        dp[i] = cycle_len;
        if(i==start) start =-1;
    }

    else 
    {
        dp[i] = dp[u] + 1;
    }

    visited[i] = 2;
}

int main()
{
    int n;
    cin>>n;

    t.resize(n+1);

    for(int i=1;i<=n;i++)
    {
        cin>>t[i];
    }

    dis.resize(n+1,-1);
    visited.resize(n+1,0);
    dp.resize(n+1,0);
    for(int i=1;i<=n;i++)
    {
        if(!visited[i])
        {
            start = -1;
            len = 1;
            cycle_len=0;
            dfs(i);
        }
    }

    for(auto i=1;i<=n;i++)
    {
        cout<<dp[i]<<(i==n?"":" ");
    }

    return 0;
}