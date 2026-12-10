#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;
int mod = 1000000007;
void dfs(int i,vector<int>& visited,vector<vector<int>>& adj,vector<long long>& dp,int n)
{
    visited[i]=1;
    for(auto p:adj[i])
    {
        if(visited[p]==0)
        {
            dfs(p,visited,adj,dp,n);
        }
        
        if(visited[p]==2 && dp[p]!=0)
        {
            dp[i] = (dp[i] + dp[p])%mod;
        }
    }
    visited[i] = 2;
}

int main()
{
    int n,m;
    cin>>n>>m;

    vector<pair<int,int>> req(m);
    vector<vector<int>> adj(n+1);
    for(int i=0;i<m;i++)
    {
        cin>>req[i].first>>req[i].second;

        adj[req[i].first].push_back(req[i].second);
    }

    vector<long long> dp(n+1,0);
    vector<int> visited(n+1,0);

    visited[n]=2;
    dp[n]=1;

    dfs(1,visited,adj,dp,n);

    cout<<dp[1];

    return 0;
}