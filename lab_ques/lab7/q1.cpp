#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>

using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n,k;
    cin>>n>>k;

    vector<long long> nums(n);
    for(int i=0;i<n;i++)
    {
        cin>>nums[i];
    }
    long long maxsum = LLONG_MIN;
    long long cursum =0;
    for(int i=0;i<k;i++)
    {
        cursum +=nums[i];
    }
    maxsum = max(maxsum,cursum);
    int l=0;
    for(int r=k;r<n;r++)
    { 
        cursum =cursum+nums[r]-nums[l];
        l++; 
        maxsum = max(maxsum,cursum);
    }

    cout<<maxsum;
    return 0;
}
