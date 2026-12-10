#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>
#include<string>
#include<cstring>
using namespace std;

int main()
{
    int n,m;
    cin>>n>>m;

    vector<vector<char>> laby(n,vector<char>(m,'#'));
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin>>laby[i][j];
        }
    }

    deque<pair<int,int>> q;
    // up , down, left , right
    int drow[] = {-1, 1, 0, 0};
    int dcol[] = {0, 0, -1, 1};
    char dir[] = {'U','D','L','R'};
    pair<int,int> start,end;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(laby[i][j]=='A')
            {
                laby[i][j]='#';
                start = {i,j};
                q.push_back({i,j});
            }
            if(laby[i][j]=='B')
            {
                end = {i,j};
            }
        }
    }
    vector<vector<char>> arrived(n,vector<char>(m));

    bool exist = false;
    string path ="";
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
                laby[nr][nc] = '#';
                arrived[nr][nc] = dir[d];
                q.push_back({nr, nc});
            }
            if(nr>=0 && nr<n && nc>=0 && nc<m && laby[nr][nc]=='B')
            {
                exist =true;
                arrived[nr][nc] = dir[d];
                break;
            }
        }

        if(exist) break;
    }

    if(!exist) cout<<"NO";

    else{
        cout<<"YES\n";

        int i = end.first;
        int j = end.second;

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