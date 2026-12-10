#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
#include<string>
#include<cstring>
#include<climits>

using namespace std;

int main()
{
    int n,m;
    cin>>n>>m;

    vector<vector<char>> laby(n,vector<char>(m,'#'));
    vector<vector<int>> dis_monsters(n,vector<int>(m,INT_MAX));
    deque<pair<int,int>> q;
    pair<int,int> start;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>laby[i][j];

            if(laby[i][j]=='M')
            {
                dis_monsters[i][j]=0;
                q.push_back({i,j});
            }

            if(laby[i][j]=='A')
            start = {i,j};
        }
    }

    // up , down, left , right
    int drow[] = {-1, 1, 0, 0};
    int dcol[] = {0, 0, -1, 1};
    char dir[] = {'U','D','L','R'};

    while(!q.empty())
    {
        auto p = q.front();
        int r = p.first;
        int c = p.second;
        q.pop_front();
        for(int d=0;d<4;d++)
        {
            int nr = r + drow[d];
            int nc = c + dcol[d];

            if(nr>=0 && nr<n && nc>=0 && nc<m && laby[nr][nc]=='.')
            {
                if(dis_monsters[nr][nc]>dis_monsters[r][c]+1)
                {
                    dis_monsters[nr][nc] = 1+dis_monsters[r][c];
                    q.push_back({nr, nc});
                }
            }
        }
    }

    if(start.first==0 || start.first==n-1 || start.second==0 || start.second==m-1)
    {
        cout<<"YES\n0";
        return 0;
    }

    vector<vector<char>> arrived(n,vector<char>(m,'.'));
    vector<vector<int>> dis_person(n,vector<int>(m,INT_MAX));
    pair<int,int> end_point ;

    dis_person[start.first][start.second] = 0;
    q.push_back(start);
    bool exist = false;

    while(!q.empty())
    {
        auto p = q.front();
        int r = p.first;
        int c = p.second;
        q.pop_front();

        if(r==0||r==n-1||c==0||c==m-1)
        {
            exist= true;
            end_point = {r,c};
            break;
        }

        for(int d=0;d<4;d++)
        {
            int nr = r+drow[d];
            int nc = c+dcol[d];
            int n_dis = dis_person[r][c] + 1;

            if(nr>=0 && nr<n && nc>=0 && nc<m && laby[nr][nc]!='#')
            {
                if( dis_person[nr][nc]==INT_MAX && dis_monsters[nr][nc]>n_dis)
                {
                    dis_person[nr][nc] = n_dis;
                    arrived[nr][nc] = dir[d];
                    q.push_back({nr,nc});
                }
            }

        }
    }
    if(!exist) cout<<"NO";

    else
    {
        cout<<"YES\n";
        string path = "";
        int i = end_point.first;
        int j = end_point.second;

        while(i!=start.first || j!= start.second)
        {
            char c = arrived[i][j];
            path.push_back(c);

            if(c=='U') i++;
            else if(c=='D') i--;
            else if(c=='L') j++;
            else if(c=='R') j--;

        }
        
        reverse(path.begin(),path.end());

        cout<<path.size()<<"\n"<<path;
    }

    return 0;
}