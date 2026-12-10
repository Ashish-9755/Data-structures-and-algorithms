#include<iostream>
#include<map>
#include<algorithm>
using namespace std;

int main()
{
    int n,m;
    cin>>n;

    map<int,int> mm;
    for(int i=0;i<n;i++)
    {
        int a,b;
        cin>>a>>b;

        mm[a]++;
        mm[b]--;
    }

    int maxc=0;
    int curr = 0;
    for (auto [k,v]:mm)
    {
        curr += v;
        maxc=max(maxc,curr);
    }

    cout<<maxc;
    return 0;
}