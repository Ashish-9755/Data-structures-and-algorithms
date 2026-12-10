// incomplete
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
vector<vector<int>> up;
vector<int> t;
int n;
void create_table()
{
    for(int i=0;i<=n;i++)
    {
        up[i][0] = t[i];
    }

    for(int i=1;i<=20;i++)
    {
        for(int j=1;j<=n;j++)
        {
            up[j][i] = up[up[j][i-1]][i-1];
        }
    }
}
int query(int s,int d)
{
    if(s==d) return 0;
    int min_jump = 1;
    int node = s;
    for(int i=0;i<=20;i++)
    {
        if(up[node][i]==d) 
    }
    return min_jump;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int q;
    cin>>n>>q;
    t.resize(n+1,0);
    for(int i=1;i<=n;i++)
    {
        cin>>t[i];
    }
    up.resize(n+1,vector<int>(21,0));
    create_table();

    for(int i=0;i<q;i++)
    {
        int x,k;
        cin>>x>>k;
        cout<<query(x,k)<<" ";
    }
    return 0;
}
