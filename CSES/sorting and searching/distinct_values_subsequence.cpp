#include<iostream>
#include<vector>
#include<map>
using namespace std;
long long m = 1e9+7;
int main()
{
    int n;
    cin>>n;

    map<int,long long> freq;
    for(int i=0;i<n;i++)
    {
        int a;
        cin>>a;
        freq[a]++;
    }
    long long count = 1;
    for(auto it:freq)
    {
        long long k = it.second+1;
        count = (count * k)%m;
    }
    cout<<(count -1 + m)%m;
    return 0;
}
