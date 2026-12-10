#include<iostream>
#include<vector>
#include<algorithm>
#include<map>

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
    long long  moves = 0;
    for(int i=1;i<n;i++)
    {   
        if(nums[i]<=nums[i-1])
        {
            int need = nums[i-1]+1;
            moves += need - nums[i];
            nums[i] = need;
        }
    }

    cout<<moves;
    return 0;
}