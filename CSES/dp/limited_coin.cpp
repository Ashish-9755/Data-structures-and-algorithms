#include<iostream>
#include<string>
#include<vector>
#include<algorithm>

using namespace std;

int main()
{
    int n;
    int tar;
    cin>>n>>tar;

    vector<vector<int>> coin(n,vector<int>(2));

    for(int i=0;i<n;i++)
    {
        cin>>coin[i][0]>>coin[i][1];
    }

    sort(coin.begin(),coin.end(),[](const vector<int>& a,const vector<int>& b)
    {
    return a[0]<b[0];
    });

    vector<vector<int>> dp(n+1,vector<int>(tar+1,0));
    
    for(int i=0;i<=n;i++)
    {
        dp[i][0] =1;
    }

    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=tar;j++)
        {
            dp[i][j] = dp[i-1][j];
            for(int k=1;k<=coin[i-1][1];k++)
            {
                if(j>=coin[i-1][0]*k)
                {
                    dp[i][j] +=dp[i-1][j-coin[i-1][0]*k];
                }
            }
        }
    }

    cout<<dp[n][tar];

    return 0;
}