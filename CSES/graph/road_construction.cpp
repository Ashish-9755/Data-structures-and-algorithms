#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>

using namespace std;
typedef long long ll;

vector<int> parent;
vector<int> sz;
int largest_size ;
int components ;
int find_set(int a)
{
    if(parent[a]==a) return a;
    return parent[a]=find_set(parent[a]);
}

bool union_set(int a,int b)
{
    a = find_set(a);
    b = find_set(b);

    if(a!=b)
    {
        if(sz[a]<sz[b]) swap(a,b);
        parent[b] = a;  
        sz[a]+=sz[b];
        largest_size= max(largest_size,sz[a]);
        components--;
        return true;
    }
    return false;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n,m;
    cin>>n>>m;

    parent.resize(n+1);
    sz.resize(n+1,1);
    largest_size = 1;
    components = n;
    for(int i=1;i<=n;i++)
    {
        parent[i]=i;
    }

    for(int i=0;i<m;i++)
    {
        int u,v;
        cin>>u>>v;
        union_set(u,v);
        cout<<components<<" "<<largest_size<<"\n";
    }

    return 0;
}