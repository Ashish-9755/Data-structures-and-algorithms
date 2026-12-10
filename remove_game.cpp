#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;
const long long UNVISITED = 1e18;

long long solve1(vector<long long>& nums,int i,int j,vector<vector<long long>>& dp1,vector<vector<long long>>& dp2);

long long solve2(vector<long long>& nums,int i,int j,vector<vector<long long>>& dp1,vector<vector<long long>>& dp2)
{
    if(i>j) return 0;

    if(i==j) return 0;

    if(dp2[i][j]!=UNVISITED) return dp2[i][j];

    long long left = solve1(nums,i+1,j,dp1,dp2);
    long long right = solve1(nums,i,j-1,dp1,dp2);

    return dp2[i][j] = min(left,right);
}

long long solve1(vector<long long>& nums,int i,int j,vector<vector<long long>>& dp1,vector<vector<long long>>& dp2)
{
    if(i>j) return 0;

    if(i==j) return nums[j];
    if(dp1[i][j]!=UNVISITED) return dp1[i][j];

    long long left = nums[i]+ solve2(nums,i+1,j,dp1,dp2);
    long long right = nums[j]+ solve2(nums,i,j-1,dp1,dp2);

    return dp1[i][j]=max(left,right);
}


int main()
{

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin>>n;
    vector<long long> nums(n);
    for(int i=0;i<n;i++)
    {
        cin>>nums[i];
    }

    vector<vector<long long>> dp1(n+1,vector<long long>(n+1,UNVISITED));
    vector<vector<long long>> dp2(n+1,vector<long long>(n+1,UNVISITED));
    cout<<solve1(nums,0,n-1,dp1,dp2);
}
