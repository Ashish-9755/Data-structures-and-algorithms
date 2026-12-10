#include<iostream>
#include<vector>
using namespace std;

long long m = 1000000007;

long long grid_path(vector<vector<char>>& grid,int n,int r,int d,vector<vector<long long>>& dp)
{
    long long path = 0;

    if(grid[d][r]=='*') return 0;

    if(dp[d][r]!=-1) return dp[d][r];

    if(r==n-1&&d==n-1)
    {
        return dp[d][r] = 1;
    }


    //take right
    if(r!=n-1)
    path = (path + grid_path(grid,n,r+1,d,dp))%m;
    //take down
    if(d!=n-1)
    path = (path + grid_path(grid,n,r,d+1,dp))%m;

    return dp[d][r]=path;
}



int main()
{
    int n;
    cin>>n;
    vector<vector<char>> grid (n,vector<char>(n,'.'));

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cin>>grid[i][j];
        }
    }

    vector<vector<long long>> dp (n+1,vector<long long>(n+1,0));

   // cout<<grid_path(grid,n,0,0,dp);
   if(grid[0][0]=='*')
   {
        cout<<0; return 0;
   }

    dp[1][1]=1;
    for(int i=1;i<=n;i++)
    {
        int j = (i==1)?2:1;
        for(;j<=n;j++)
        {
            if(grid[i-1][j-1]!='*')
            {
                dp[i][j] = (dp[i][j-1] + dp[i-1][j])%m;
            }
        }
    }

    cout<<dp[n][n];

    return 0;
}