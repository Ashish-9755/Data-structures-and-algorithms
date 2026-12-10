#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;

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

    long long maxsum = LLONG_MIN;
    long long csum = 0;
    for(int i=0;i<n;i++)
    {
        csum +=nums[i];
        maxsum = max(maxsum,csum);
        if(csum<0)
        {
            csum = 0;
        }
    }
    cout<<maxsum;
    return 0;

}