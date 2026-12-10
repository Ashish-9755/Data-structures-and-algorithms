#include<iostream>
#include<algorithm>
#include<vector>

using namespace std;
long long m = 1000000007;
vector<int> f;

int main()
{
    int q;
    cin>>q;

    int arr[q];
    for(int i=0;i<q;i++)
    {
        cin>>arr[i];
    }
    int max_ = arr[0];
    for(int i=0;i<q;i++)
    {
        if(arr[i]>max_)
        max_ = arr[i];
    }

    f.resize(max_ + 1,0);

    f[0] = 0;
    f[1] = 1;

    for(int i=2;i<=max_;i++)
    {
        f[i] = (f[i-1]%m + f[i-2]%m)%m;
    }

    for(int i=0;i<q;i++)
    {
        cout<<f[arr[i]]<<"\n";
    }

    return 0;
}