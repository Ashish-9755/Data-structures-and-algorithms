#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    int n;
    cin>>n;
    vector<int> coins(n);
    int maxsum=0;
    for(int i=0;i<n;i++)
    {
        cin>>coins[i];
        maxsum +=coins[i];
    }
    sort(coins.begin(),coins.end());
    vector<int> dp(maxsum+1,0);
    int sum =0;
    dp[0] = 1;
    for(int i=0;i<n;i++)
    {
        for(int j=maxsum;j>=coins[i];j--)
        {
            if(dp[j-coins[i]]==1)
            {
                dp[j]=1; 
            }
        }
    }

    for(int i=1;i<=maxsum;i++)
    {
        sum +=dp[i];
    }
    cout<<sum<<"\n";
    for(int i=1;i<=maxsum;i++)
    {
        if(dp[i])
        cout<<i<<" ";
    }
    return 0;
}