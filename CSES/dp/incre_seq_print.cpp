#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;


void LIS(vector<int>& dp,vector<int>& trace,vector<int>& nums,vector<int>& lis)
{
    int n = nums.size();
    int maxi = 1;
    int maxi_indx = 0;
    for(int i=1;i<n;i++)
    {
        for(int j=0;j<i;j++)
        {
            if(nums[j]<nums[i] && dp[j]+1>dp[i])
            {
                dp[i] = dp[j]+1;
                trace[i] = j;
            }
        }
        if(maxi<dp[i])
        {
            maxi = dp[i];
            maxi_indx = i;
        }
    }

    int k =maxi_indx;
    while(trace[k]!=k)
    {
        lis.push_back(nums[k]);
        k = trace[k];
    }
    lis.push_back(nums[k]);
    reverse(lis.begin(),lis.end());

    return;
}




int main()
{
    int n;
    cin>>n;

    vector<int> nums(n);


    for(int i=0;i<n;i++)
    {
        cin>>nums[i];
    }

    vector<int> dp(n,1);
    vector<int> trace(n);
    for(int i=0;i<n;i++)
    {
        trace[i] = i;
    }

     vector<int> lis;

     LIS(dp,trace,nums,lis);

     for(int i=0;i<lis.size();i++)
     {
        cout<<lis[i]<<" ";
     }


     return 0;
}