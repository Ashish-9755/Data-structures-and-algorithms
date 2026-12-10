#include<iostream>
#include<vector>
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
    map<int,int> fre;
    int count=0;
    int l=0;
    for (int r=0;r<n;r++)
    {
        fre[nums[r]]++;

        while(l<=r && fre[nums[r]]>1)
        {
            fre[nums[l]]--;
            l++;
        }

        count = max(count,r-l+1);
    }

    cout<<count;
    return 0;
}