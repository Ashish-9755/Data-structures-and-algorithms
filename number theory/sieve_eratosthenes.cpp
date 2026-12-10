#include<iostream>
#include<vector>
using namespace std;

typedef long long ll;

int main()
{
    int n;
    cin>>n;

    vector<bool> nums(n,true);
    vector<int> prime;
    for(int i=2;i<=n;i++)
    {
        if(nums[i] && i*i<=n)
        {
            prime.push_back(i);
            for(int j = i*i;j<=n;j=j+i)
            nums[j] = false;
        }
    }

    for(int i:prime)
    {
        cout<<i<<" ";
    }

    return 0;
}