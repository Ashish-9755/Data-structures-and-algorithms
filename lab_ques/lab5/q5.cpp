#include<iostream>
#include<climits>
#include<vector>
#include<queue>
#include<algorithm>

using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n,m;
    cin>>n>>m;
    pair<int,int> start;
    vector<vector<char>> grid(n,vector<char>(m));
    vector<vector<int>> dp(n,vector<int>(m,INT_MAX));
    queue<pair<int,int>> q;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>grid[i][j];
            if(grid[i][j]=='M')
            {
                dp[i][j]=0;
                q.push({i,j});
            }
            if(grid[i][j]=='A')
            {
                start={i,j};
            }
        }
    }
    int dr[] = {1,-1,0,0};
    int dc[] = {0,0,1,-1};
    while(!q.empty())
    {
        auto p=q.front();
        q.pop();
        int x=p.first;
        int y=p.second;

        for(int d=0;d<4;d++)
        {
            int nr = x+dr[d];
            int nc = y+dc[d];

            if(nr>=0 && nr<n && nc>=0 && nc<m && grid[nr][nc]!='#')
            {
                if(dp[nr][nc]>dp[x][y]+1)
                {
                    dp[nr][nc]=dp[x][y]+1;
                    q.push({nr,nc});
                }
            }
        }
    }

    q.push(start);
    dp[start.first][start.second]=0;
    while(!q.empty())
    {
        auto p=q.front();
        q.pop();
        int x=p.first;
        int y=p.second;
        if(x==n-1|| y==m-1 || x==0||y==0) 
        {
            cout<<"YES";
            return 0;
        }
        for(int d=0;d<4;d++)
        {
            int nr = x+dr[d];
            int nc = y+dc[d];
            if(nr>=0 && nr<n && nc>=0 && nc<m && grid[nr][nc]!='#')
            {
                if(dp[nr][nc]>dp[x][y]+1)
                {
                    dp[nr][nc]=dp[x][y]+1;
                    q.push({nr,nc});
                }
            }
        }
    }

    cout<<"NO";
    
    return 0;
}
