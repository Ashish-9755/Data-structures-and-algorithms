#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    int n,m;
    cin>>n>>m;

    vector<int> w(n);
    for(int i=0;i<n;i++)
    {
        cin>>w[i];
    }

    sort(w.begin(),w.end());

    int count=0;
    int i=0,j=n-1;
    while(i<=j)
    {
        if(w[i]+w[j]<=m) //if light child and heviest child fit then put them together
        {
            i++;
        }
        //else only take heavy child
        j--;
        count++;
    }

    cout<<count;
    return 0;
}