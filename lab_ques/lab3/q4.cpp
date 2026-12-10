#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>


using namespace std;

int main()
{
    int n;
    cin>>n;

    vector<int> dp(n+1,0);
    dp[0] = 1;
    int p2 = 0;
    int p3 = 0;
    int p5 = 0;
    for(int i=1;i<n;i++)
    {
        int n2 = dp[p2]*2;
        int n3 = dp[p3]*3;
        int n5 = dp[p5]*5;

        dp[i] = min({n2,n3,n5});

        if(dp[i]==n2) p2++;
        if(dp[i]==n3) p3++;
        if(dp[i]==n5) p5++;
    }

    cout<<dp[n];
    return 0;
}