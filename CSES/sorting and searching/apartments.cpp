#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    int n,m,k;
    cin>>n>>m>>k;

    vector<int> des_sz(n);//desired apartment size
    vector<int> avl_sz(m);//available apartment size
    for(int i=0;i<n;i++)
    {
        cin>>des_sz[i];
    }
    for(int i=0;i<m;i++)
    {
        cin>>avl_sz[i];
    }

    sort(des_sz.begin(),des_sz.end());
    sort(avl_sz.begin(),avl_sz.end());

    int count=0;
    int i=0,j=0;
    while(i<n && j<m)
    {
        if(abs(des_sz[i]-avl_sz[j])<=k)
        {
            i++;
            j++;
            count++;
        }

        else
        {
            if(des_sz[i]-avl_sz[j]>k)
            j++;

            else
            i++;
        }
    }

    cout<<count;
    return 0;
}