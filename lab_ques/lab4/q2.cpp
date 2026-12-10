#include<iostream>
#include<string>
#include<vector>
#include<climits>
#include<algorithm>

using namespace std;

int solve(int i,int j,int k,vector<int>& p,vector<vector<int>>& dp)
{
    if(i>=j)
    return 0;

    if(dp[i][j]!=-1) return dp[i][j];

    int mincost=INT_MAX;
    for(int l=i;l<j;l+=k-1)
    {
        int cost = solve(i,l,k,p,dp) + solve(l+1,j,k,p,dp);
        mincost = min(cost,mincost);
    }

    if((j-i)%(k-1)==0)
    {
        mincost += p[j+1] - p[i];
    }
    return dp[i][j]= mincost;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n,k;
    cin>>n>>k;

    vector<int> res(n);
    for(int i=0;i<n;i++)
    {
        cin>>res[i];
    }
    if((n-1)%(k-1)!=0) 
    {
        cout<<-1;
        return 0;
    }

    vector<int> pr(n+1,0);
    for(int i=0;i<n;i++)
    {
        pr[i+1] = pr[i]+res[i];
    }
    vector<vector<int>> dp(n,vector<int>(n,-1));
    cout<<solve(0,n-1,k,pr,dp);

    return 0;
}
