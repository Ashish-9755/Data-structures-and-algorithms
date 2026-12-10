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

    vector<vector<int>> adj(n+1);
    vector<vector<int>> adj_rev(n+1);//reverse graph
    vector<int> outdegree(n+1,0);
    for(int i=0;i<m;i++)
    {
        int a,b;
        cin>>a>>b;

        adj[a].push_back(b);
        outdegree[a]++;
        adj_rev[b].push_back(a);
    }

    queue<int> q;
    for(int i=1;i<=n;i++)
    {
        if(outdegree[i]==0) q.push(i);
    }
    int deadend = 0;
    while(!q.empty())
    {
        int p = q.front();
        q.pop();
        deadend++;
        for(int s:adj_rev[p])
        {
            outdegree[s]--;
            if(outdegree[s]==0) q.push(s);
        }
    }

    cout<<n-deadend;

    return 0;
}
