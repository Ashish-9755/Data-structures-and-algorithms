#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;
int md= 1000000007;
int main()
{
    int n;
    int m;

    cin>>n>>m;

    vector<int> array(n);

    for(int i=0;i<n;i++)
    {
        cin>>array[i];
    }
    vector<vector<long long>> dp(n,vector<long long>(m+2,0));

    if(array[0]==0)
    {
        for(int i=1;i<=m;i++)
        {
            dp[0][i] = 1;
        }
    }
    if(array[0]!=0) dp[0][array[0]] = 1;

    for(int i=1;i<n;i++)
    {
        if(array[i]!=0)
        {
            dp[i][array[i]] = (dp[i-1][array[i]-1] + dp[i-1][array[i]+1] + dp[i-1][array[i]])%md;
        }
        else
        {
            for(int j=1;j<=m;j++)
            {
                dp[i][j] = (dp[i-1][j-1] + dp[i-1][j+1] + dp[i-1][j])%md;
            }
        }
    }
    long long count = 0;
    for(int i=1;i<=m;i++)
    {
        count = (count + dp[n-1][i])%md;
    }

    cout<<count;
    return 0;
}