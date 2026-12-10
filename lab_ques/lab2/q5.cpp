#include<iostream>
#include<string>
#include<vector>

using namespace std;

int solve(string& s1,string& s2,string& s3,int i,int j,int k)
{
    int n = s1.size();
    int m = s2.size();
    int l = s3.size();
    vector<vector<vector<int>>> dp(n+1,vector<vector<int>>(m+1,vector<int>(l+1,0)));
    int maxcom = 0;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            for(int k=1;k<=l;k++)
            {
                if(s1[i-1]==s2[j-1] && s2[j-1]==s3[k-1])
                {
                    dp[i][j][k] = 1 + dp[i-1][j-1][k-1];
                    maxcom = max(maxcom,dp[i][j][k]);
                }
                else dp[i][j][k] = 0;
            }
        }
    }

    return maxcom;
}

int main()
{
    int t;
    cin>>t;

    for(int i=0;i<t;i++)
    {
        string s1,s2,s3;
        cin>>s1;
        cin>>s2;
        cin>>s3;
        cout<<solve(s1,s2,s3,0,0,0)<<"\n";
    }
    return 0;
}