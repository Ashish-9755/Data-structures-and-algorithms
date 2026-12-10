#include<iostream>
#include<vector>

using namespace std;

int main()
{
    int n;
    int w;
    cin>>n>>w;

    vector<int> we(n);
    vector<int> val(n);
    for(int i=0;i<n;i++)
    {
        cin>>we[i];
    }

    for(int i=0;i<n;i++)
    {
        cin>>val[i];
    }

    vector<int> dp(w+1,0);

    for(int i=0;i<n;i++)
    {
        for(int j=w;j>=0;j--)
        {
            if(j>=we[i])
            {
                dp[j] = max(dp[j],dp[j-we[i]]+val[i]);
            }
            if(j<we[i]) break;
        }
    }

    cout<<dp[w];
    return 0;
}