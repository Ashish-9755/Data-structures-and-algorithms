#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    int n;
    cin>>n;

    vector<long long> coins(n);
    long long t = 1;
    for(int i=0;i<n;i++)
    {
        cin>>coins[i];
    }

    sort(coins.begin(),coins.end());
    for(int i:coins)
    {
        if(i<=t) t+=i;
        else break;
    }

    cout<<t;
    return 0;

}