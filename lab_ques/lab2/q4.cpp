#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main()
{
    int n,t;
    cin>>n>>t;

    vector<int> coin(n);
    vector<int> quat(n);

    for(int i=0;i<n;i++)
    {
        cin>>coin[i]>>quat[i];
    }

    vector<long long> dp(t+1);
    dp[0]=1;
    for(int i=0;i<n;i++)
    {
        for(int j=t;j>=1;j--)
        {
            if(j<coin[i])
            break;

            int k = min(j/coin[i],quat[i]);
            for(;k>=1;k--)
            {
                int need = j - k*coin[i];
                dp[j] = dp[need]+dp[j];
            }
        }
    }

    cout<<dp[t];
}