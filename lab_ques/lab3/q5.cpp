#include<iostream>
#include<string>
#include<vector>

using namespace std;
vector<int> res;
void merge(int l,int m,int h,vector<pair<int,int>>& a)
{
    vector<pair<int,int>> temp(h-l+1);
    int i=l,j=m+1;
    int k=0;
    while(i<=m && j<=h)
    {
        if(a[i].first<=a[j].first)
        {
            temp[k]= a[j];
            k++;j++; 
        }

        else if(a[i].first>a[j].first)
        {
            res[a[i].second]+=(h-j+1);
            temp[k] = a[i];
            k++;i++;
        }
    }

    while(i<=m)
    {
        temp[k++]=a[i++];
    }
    while(j<=h)
    {
        temp[k++]=a[j++];
    }

    for(int p=l;p<=h;p++)
    {
        a[p]=temp[p-l];
    }
}
void msort(int l,int h,vector<pair<int,int>>& a)
{
    if(l==h) return;

    if(l<h)
    {
        int mid = (l+h)/2;

        msort(l,mid,a);
        msort(mid+1,h,a);
        merge(l,mid,h,a);
    }
}
int main()
{
    int n;
    cin>>n;
    vector<pair<int,int>> arr(n);
    for(int i=0;i<n;i++)
    {
        int a;
        cin>>a;
        arr[i].first = a;
        arr[i].second = i;
    }
    res.resize(n,0);
    msort(0,n-1,arr);

    for(int i=0;i<n;i++)
    {
        cout<<res[i]<<" ";
    }

    return 0;
}