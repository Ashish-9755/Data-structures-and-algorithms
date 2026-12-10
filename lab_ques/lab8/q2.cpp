#include<iostream>
#include<string>
#include<vector>
#include<climits>
#include<algorithm>

using namespace std;
typedef vector<vector<int>> matrix;
int INF = INT_MAX;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;

    matrix D(n,vector<int>(n));
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cin>>D[i][j];
            if(D[i][j]==-1) D[i][j] = INF;
        }
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {  
            //if(j==i) continue;
            for(int k=0;k<n;k++)
            {
                if(D[j][i]<INF && D[i][k]<INF)
                {
                    D[j][k] = min(D[j][k],D[j][i]+D[i][k]);
                }
            }
        }
    }

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(D[i][j]==INF)
            cout<<-1<<" ";
            else cout<<D[i][j]<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
