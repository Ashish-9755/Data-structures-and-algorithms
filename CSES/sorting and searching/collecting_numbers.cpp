#include<iostream>
#include<vector>

using namespace std;

int main()
{
    int n;
    cin>>n;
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

    cout<<rounds;
    return 0;
}