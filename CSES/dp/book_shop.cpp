// this is kanpsack 
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    int n;
    int x;
    cin>>n>>x;
    vector<int> prices(n);
    for(int i=0;i<n;i++)
    {
        cin>>prices[i];
    }
    vector<int> pages(n);
    for(int i=0;i<n;i++)
    {
        cin>>pages[i];
    }

    vector<int> dp(x+1,0);

    for(int i=0;i<n;i++)
    {
        for(int j=x;j>=prices[i];j--)
        {
            dp[j] = max(dp[j-prices[i]]+pages[i],dp[j]);
        }
    }

    cout<<dp[x];
}