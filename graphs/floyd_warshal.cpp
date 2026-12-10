#include<iostream>
#include<vector>
#include<climits>
using namespace std;

typedef vector<vector<long long>> matrix;
long long INF = LLONG_MAX;
int main()
{
    int n,m;
    cin>>n>>m;

    matrix D(n+1,vector<long long>(n+1,INF));
    
    for(int i=0;i<=n;i++)
    {
        D[i][i] = 0;
    }

    for(int i=0;i<m;i++)
    {
        int a,b,c;

        cin>>a>>b>>c;

        D[a][b] = c;
    }
   // matrix D(n,vector<long long>(n,INF));
   // D=W;
    bool hascycle = false;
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

    for(int i=1;i<=n;i++)
    {
        if(D[i][i]<0)
        {
            hascycle = true;
            break;
        }
    }

    if(hascycle)
    {
        cout<<"contains negative cycle";
    }



    return 0;
}
