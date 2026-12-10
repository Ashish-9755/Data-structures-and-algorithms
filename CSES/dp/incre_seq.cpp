#include<iostream>
#include<vector>
#include<algorithm>
#include<map>
#include<string>
using namespace std;
void binary_replace(vector<int>& lis,int l, int r,int tar)
    {

        int mid = (l+r)/2;
        while(l<=r)
        {
            mid = (l+r)/2;
            if(lis[mid]>tar)
            {
                if(mid==l || lis[mid-1]<tar)
                {
                    lis[mid] = tar;
                    break;
                }

                r = mid-1;
            }

            else if(lis[mid]<tar)
            {
                if(mid+1<=r && lis[mid+1]>tar)
                {
                    lis[mid+1] = tar;
                    break;
                }
                
                l = mid +1;
            }

            else if(lis[mid] == tar)
            {
                break;
            }
        }

        return;
    }

int inc_seq(vector<int>& nums)
{
    int n = nums.size();
        vector<int> lis;

        lis.push_back(nums[0]);
        int j =1;
        for(int i=1;i<n;i++)
        {
            if(lis.back()<nums[i])
            {
                lis.push_back(nums[i]);
            }

            else
            {
                binary_replace(lis,0,lis.size()-1,nums[i]);
            }

        }

        return lis.size();
    
}

int main()
{
    int n;
    cin>>n;

    vector<int> nums (n);

    for(int i=0;i<n;i++)
    {
        cin>>nums[i];
    }

    cout<<inc_seq(nums);

    return 0;
}