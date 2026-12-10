#include<iostream>
#include<vector>

using namespace std;
int mysqrt(int n)
{
    if(n==1) return 1;

    int l =1,h=n;
    int m = l+(h-l)/2;
    int res = 1;
    while(l<=h)
    {
        m = l+(h-l)/2;

        if(m*m<=n)
        {
            res = m;
            l = m+1;
        }

        else h=m-1;
    }


    return res;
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
    for(int i=0;i<n;i++)
    {
        cout<<mysqrt(nums[i])<<" ";
    }
    return 0;
}