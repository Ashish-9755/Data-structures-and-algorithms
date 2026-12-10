#include<iostream>
#include<string>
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
    queue<pair<int,int>> q;
    vector<vector<char>> grid(n,vector<char>(m));
    int total_count = 0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            char c;
            cin>>c;
            grid[i][j]=c;
            if(i==0||j==0||i==n-1||j==m-1)
            {
                if(c=='S')
                {
                    grid[i][j]='V';
                    q.push({i,j});
                }
            }
            if(c=='S') total_count++;
        }
    }
    int dr[] = {1,-1,0,0};
    int dc[] = {0,0,1,-1};
    int escaped = 0;
    while(!q.empty())
    {
        auto p = q.front();
        int x = p.first;
        int y = p.second;
        q.pop();
        escaped++;
        for(int d=0;d<4;d++)
        {
            int nr = x+dr[d];
            int nc = y+dc[d];

            if(nr>=0 && nr<n && nc>=0 && nc<m && grid[nr][nc]=='S')
            {
                grid[nr][nc]='V';
                q.push({nr,nc});
            }
        }
    }

    cout<<escaped;
    return 0;
}
