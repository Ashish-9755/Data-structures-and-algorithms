#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    int n;
    cin>>n;

    vector<int> nums(n);
    for(int i=0;i<n;i++)
    {
        cin>>nums[i];
    }

    sort(nums.begin(),nums.end());

    int count=1;
    int prev = nums[0];
    for(int i=1;i<n;i++)
    {
        //int curr = nums[i];
        while(i<n && nums[i]==prev)
        {
            i++;
        }
        if(i<n)
        {
             count++;
            prev = nums[i];
        }
    }

    cout<<count;
    return 0;
}