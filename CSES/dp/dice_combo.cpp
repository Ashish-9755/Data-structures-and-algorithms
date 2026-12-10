#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>

using namespace std;
long long m = 1000000007;

long long dice_combo(int n)
{
    vector<long long> dp (n+1,0);

    for(int i=1;i<=n;i++)
    {
        int j = 1;
        while(j<=i && j<7)
        {
            dp[i] = (dp[i]%m + dp[i-j]%m)%m;
            j++;
        }

        if(i<7) dp[i] = (dp[i] + 1)%m;
    }

    return dp[n];
}

int main()
{
    int n;
    cin>>n;

    int ans = static_cast<int>(dice_combo(n));

    cout<<ans;
    return 0;
}