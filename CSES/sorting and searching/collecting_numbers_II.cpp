#include<iostream>
#include<vector>
#include<algorithm>
#include<set>
using namespace std;

int main()
{
    int n,m;
    cin>>n>>m;
    vector<int> nums(n+1);
    vector<int> aux(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>nums[i];
        aux[nums[i]]=i;
    }

    int rounds=1;
    for(int i=2;i<=n;i++)
    {
        if(aux[i]<aux[i-1]) rounds++;
    }
    for(int i=0;i<m;i++)
    {
        int a,b;
        cin>>a>>b;

        set<pair<int,int>> affected;

        if(nums[a]!=1) affected.insert({nums[a]-1,nums[a]});
        if(nums[b]!=1) affected.insert({nums[b]-1,nums[b]});
        if(nums[a]!=n) affected.insert({nums[a],nums[a]+1});
        if(nums[b]!=n) affected.insert({nums[b],nums[b]+1});

        for(auto p:affected)
        {
            if(aux[p.first]>aux[p.second]) rounds--;
        }

        swap(nums[a],nums[b]);
        swap(aux[nums[a]],aux[nums[b]]);

        for(auto p:affected)
        {
            if(aux[p.first]>aux[p.second]) rounds++;
        }

        cout<<rounds<<"\n";
    }
    return 0;
}