#include<iostream>
#include<vector>
#include<climits>
using namespace std;

typedef vector<vector<long long>> matrix;
long long INF = LLONG_MAX;
int main()
{
    int n,m,q;
    cin>>n>>m>>q;

    matrix D(n+1,vector<long long>(n+1,INF));
    
    for(int i=0;i<=n;i++)
    {
        D[i][i] = 0;
    }

    for(int i=0;i<m;i++)
    {
        int a,b;
        long long c;

        cin>>a>>b>>c;

        D[a][b] = min(D[a][b],c);
        D[b][a] = min(D[b][a],c);
    }
  
    vector<pair<int,int>> queries(q);
    for(int i = 0;i<q;i++)
    {
        int a,b;
        cin>>a>>b;
        queries[i] = {a,b};
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            for(int k=1;k<=n;k++)
            {
                if(D[j][i]<INF && D[i][k]<INF)
                D[j][k] = min(D[j][k],D[j][i]+D[i][k]);
            }
        }
    }

    for(int i=0;i<q;i++)
    {
        int u = queries[i].first;
        int v = queries[i].second;

        if(D[u][v]!=INF)
        {
            cout<<D[u][v]<<"\n";
        }
        else
        {
            cout<<-1<<"\n";
        }
    }

    return 0;
}
