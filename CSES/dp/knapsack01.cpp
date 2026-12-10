#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;
int max_value(vector<int>& value, vector<int>& weight,int cap)
{
    int n = value.size();
    vector<vector<int>> dp(cap+1,vector<int> (n+1));

    for(int i=0;i<=n;i++)
    {
        dp[i][0] = 0;
        dp[0][i] = 0;
    }

    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=cap;j++)
        {
            if(weight[i-1]>j)
            {
                dp[i][j] = dp[i-1][j];
            }

            else
            {
                dp[i][j] = max(dp[i-1][j],value[i-1] + dp[i-1][j-weight[i-1]]);
            }
        }
    }

    int ans = dp[cap][n];

    return ans;


}

int unbounded_knapsack(vector<int>& value, vector<int>& weight,int cap)
{
    int n = value.size();
    vector<vector<int>> dp(cap+1,vector<int> (n+1));

    for(int i=0;i<=n;i++)
    {
        dp[i][0] = 0;
        dp[0][i] = 0;
    }

    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=cap;j++)
        {
            if(weight[i-1]>j)
            {
                dp[i][j] = dp[i-1][j];
            }

            else
            {                                          //infi supply so we can pick again and again
                dp[i][j] = max(dp[i-1][j],value[i-1] + dp[i][j-weight[i-1]]);
            }
        }
    }

    int ans = dp[cap][n];

    return ans;
}

int main()
{
    int capacity;
    cin>> capacity;

    int n;
    cin>>n;

    vector<int> value (n);
    vector<int> weight(n);

    for(int i=0;i<n;i++)
    {
        cin>>value[i];
    }
    for(int i=0;i<n;i++)
    {
        cin>>weight[i];
    }

     cout<<max_value(value,weight,capacity);
     cout<<unbounded_knapsack(value,weight,capacity);

     return 0;

}