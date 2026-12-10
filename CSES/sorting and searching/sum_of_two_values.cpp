#include<iostream>
#include<vector>
#include<map>
#include<algorithm>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n,m;
    cin>>n>>m;

    vector<pair<int,int>> nums(n);
    for(int i=0;i<n;i++)
    {
        int a;
        cin>>a;

        nums[i].first = a;
        nums[i].second = i;
    }

    sort(nums.begin(),nums.end());

    int i=0,j=n-1;
    while(i<j)
    {
        int rem = m - nums[i].first;
        if(rem==nums[j].first)
        {
            cout<<nums[i].second+1<<" "<<nums[j].second+1;
            return 0;
        }
        else if(nums[j].first>rem)j--;
        else i++;
    }

    cout<<"IMPOSSIBLE";
    return 0;

}