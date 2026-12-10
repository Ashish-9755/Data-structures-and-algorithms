#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    int n;
    cin>>n;
    vector<int> bs(n);
    for(int i=0;i<n;i++)
    {
        cin>>bs[i];
    }
    int m;
    cin>>m;
    vector<int> gs(m);
    for(int i=0;i<m;i++)
    {
        cin>>gs[i];
    }

    sort(bs.begin(),bs.end());
    sort(gs.begin(),gs.end());

    int i=0,j=0;
    int count =0;
    while(i<n&&j<m)
    {
        int b = bs[i];
        int g = gs[j];

        if(abs(b-g)<=1)
        {
            count++;
            i++;j++;
        }

        else if(b-g<-1) i++;
        else if(b-g>1) j++;
    }

    cout<<count;

    return 0;
}