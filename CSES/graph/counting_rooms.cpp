#include<iostream>
#include<vector>
#include<queue>
using namespace std;

int main()
{
    int n,m;
    cin>>n>>m;

    vector<vector<char>> building(n,vector<char>(m,'#'));
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>building[i][j];
        }
    }
    int count = 0;
    deque<pair<int,int>> q;

    int dRow[] = {-1, 1, 0, 0};
    int dCol[] = {0, 0, -1, 1};

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(building[i][j]=='.')
            {
                count++;
                building[i][j]='#';
                q.push_back({i,j});
                while(!q.empty())
                {
                    auto p = q.front();
                    int r = p.first;
                    int c = p.second;
                    q.pop_front();
                   
                    for(int d = 0; d < 4; d++) 
                    {
                        int nr = r + dRow[d];
                        int nc = c + dCol[d];

                        // Single, unified boundary and path check
                        if(nr >= 0 && nr < n && nc >= 0 && nc < m && building[nr][nc] == '.') 
                        {
                            building[nr][nc] = '#';
                            q.push_back({nr, nc});
                        }
                    }
                }
            }
        }
    }
    

    cout<<"\n"<<count;
    return 0;

}