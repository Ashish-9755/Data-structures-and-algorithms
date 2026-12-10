#include<iostream>
#include<string>
#include<vector>
#include<map>
#include<algorithm>

using namespace std;
typedef long long ll;
ll f(int k,vector<ll>& nums)
{
    if(k<=0) return 0;
    int n = nums.size();
    map<ll,int> m;
    int j=0;
    ll count = 0;
    for(int i=0;i<n;i++)
    {
        m[nums[i]]++;
        while(j<i && m.size()>k)
        {
            m[nums[j]]--;
            if(m[nums[j]]==0) m.erase(nums[j]);
            j++;
        }
        count = count + i-j+1;

    }
    return count;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n,k;
    cin>>n>>k;

    vector<ll> nums(n);
    for(int i=0;i<n;i++)
    {
        cin>>nums[i];
    }

    cout<<f(k,nums)-f(k-1,nums);
    return 0;
}
