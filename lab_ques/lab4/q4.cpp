#include<iostream>
#include<string>
#include<vector>
#include<map>
#include<algorithm>
typedef long long ll;
using namespace std;
ll cnt {};
void msort(vector<ll>& a,int l,int h,int m,ll c)
{   
    vector<ll> temp(h-l+1);
    int j=m+1;
    for(int i=l;i<=m;i++)
    {
        while(j<=h && a[i]-a[j]>c) j++;

        cnt +=(h-j+1);
    }
    int i=l,k=0;
    j=m+1;
    while(i<=m && j<=h)
    {
        if(a[i]<=a[j])
        {
            temp[k++] = a[i++];
        }
        else
        {
            temp[k++] = a[j++];
        }
    }

    while(i<=m) temp[k++]=a[i++];
    while(j<=h) temp[k++]=a[j++];

    for(int i=l;i<=h;i++)
    {
        a[i]=temp[i-l];
    }
    //cout<<cnt<<"\n";
    return;
}

void merge(vector<ll>& a,int l,int h,ll c)
{
    if(l<h)
    {
        int m = (l+h)/2;

        merge(a,l,m,c);
        merge(a,m+1,h,c);
        msort(a,l,h,m,c);
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    ll c,d;
    cin>>n>>c>>d;
    c = d-c;
    vector<ll> a(n);
    vector<ll> b(n);
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    for(int i=0;i<n;i++)
    {
        cin>>b[i];
    }
    for(int i=0;i<n;i++)
    {
        a[i] = a[i]-b[i];
    }
    //count = 0;
    merge(a,0,n-1,c);
    cout<<cnt;
    return 0;
}
