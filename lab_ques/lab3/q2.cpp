#include<iostream>
#include<vector>
#include<algorithm>
#include<map>

using namespace std;

/*long long solve(int i,int j,vector<vector<long long>>& dp,vector<vector<char>>& grid,int m,int n)
{
    if(i==m && j==n)
    {
        return 
    }

    if(dp[i][j]!=-1) return dp[i][j];

    if(grid[i+1])
}*/
long long mod = 1e9+7;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int m,n;
    cin>>m>>n;
    vector<vector<char>> grid(m+1,vector<char>(n+1));

    for(int i=1;i<=m;i++)
    {
        for(int j=1;j<=n;j++)
        {
            cin>>grid[i][j];
        }
    }
    if(grid[1][1]=='#')
    {
        cout<<0;return 0;
    }

    vector<vector<long long>> dp(m+1,vector<long long>(n+1,0));
    dp[1][1] = 1;

    for(int i=1;i<=m;i++)
    {
        int j = (i==1)?2:1;
        for(;j<=n;j++)
        {
            if(grid[i][j]!='#')
            {
                dp[i][j] = ((dp[i][j]+dp[i-1][j])%mod+dp[i][j-1])%mod;
            }
        }
    }

    cout<<dp[m][n];

    return 0;
}