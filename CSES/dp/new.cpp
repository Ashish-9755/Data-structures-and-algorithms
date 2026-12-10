#include<iostream>
#include<string>
#include<vector>
#include<algorithm>

using namespace std;

int func(vector<string>& s)
{
    int n = s[0].size();
    int m = s[1].size();
    int l = s[2].size();

    vector<vector<vector<int>>> dp(n+1,vector<vector<int>>(m+1,vector<int>(l+1,0)));

    int maxi = 0;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            for(int k=1;k<=l;k++)
            {
                if(s[0][i-1]==s[1][j-1] && s[1][j-1]==s[2][k-1])
                {
                    dp[i][j][k] =max(dp[i][j][k], 1 + dp[i-1][j-1][k-1]);
                }

                maxi = max(maxi,dp[i][j][k]);
            }
        }
    }

    return maxi;

}

int main()
{
    int t;
    cin>>t;

    vector<vector<string>> st(t,vector<string>(3));

    for(int i=0;i<t;i++)
    {
        cin>>st[i][0]>>st[i][1]>>st[i][2];
    }

    for(int i=0;i<t;i++)
    {
        cout<<func(st[i])<<"\n";
    }

    return 0;
}