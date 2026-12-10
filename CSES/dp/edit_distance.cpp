#include<iostream>
#include<vector>
#include<algorithm>
#include<map>
#include<string>
using namespace std;

int edit_dist(string& s1, string&s2)
{
    int n = s1.size();
    int m = s2.size();
    vector<vector<int>> dp (n+1,vector<int>(m+1,0));

    for(int i=0;i<=n;i++)
    {
        dp[i][0] = i;
    }
    for(int i=0;i<=m;i++)
    {
        dp[0][i] = i;
    }

    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            if(s1[i-1] == s2[j-1])
            {
                dp[i][j] = dp[i-1][j-1];
            }

            else
            {
                dp[i][j] = min({dp[i-1][j-1],dp[i-1][j],dp[i][j-1]}) + 1; //(min{replace operation,delete operation,insert operation})

            }
        }
    }

    return dp[n][m];
}

int main()
{
    string s1;
    cin>>s1;

    string s2;
    cin>>s2;

    cout<<edit_dist(s1,s2);

    return 0;
}