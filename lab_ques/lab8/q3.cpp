#include<iostream>
#include<string>
#include<vector>
#include<map>
#include<algorithm>

using namespace std;
pair<int,int> get_idx(int a)
{

}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n,m;
    cin>>n>>m;
    vector<int> board(101);
    for(int i=1;i<=100;i++) board[i]=i;
    for(int i=0;i<n+m;i++)
    {
        if(i<n)
        {
            int a,b;
            cin>>a>>b;
            board[a]=b;
        }
        if(i>n)
        {
            int a,b;
            cin>>a>>b;
            board[b]=a;
        }
    }
    vector<int> distance(101,INT_MAX);
    vector<int> visited(10,0);
    queue<int> q;
    distance[1]=0;
    visited[1]=1;
    q.push(1);
    while(!q.empty())
    {
        int p = q.front();
        q.pop();

        for(int k=1;k<=6;k++)
        {
            int next = p+k;
            if(next>100) break;
            int des = board[next];

            if(visited[des]==0)
            {
                visited[des] = 1;
                distance[des] = distance[p]+1;
                q.push(des);
            }
        }
    }
    if(distance[100]==INT_MAX) cout<<-1;
    else cout<<distance[100];
    
    return 0;
}
