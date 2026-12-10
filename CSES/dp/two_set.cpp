#include<iostream>
#include<vector>

using namespace std;
typedef long long ll;
ll m = 1e9+7;
int main()
{
    int n;
    cin>>n;

    int sum = (n*(n+1))/2;
    if(sum%2!=0)
    {
        cout<<0;
        return 0;
    }
    int target = sum/2;
    vector<ll> dp(target+1,0);
    dp[0]=1;
    for(int i=1;i<=n;i++)
    {
        for(int j=target;j>=i;j--)
        {
            dp[j] =(dp[j]+dp[j-i])%m;
        }
    }

    cout<<(dp[target]*500000004)%m;
}