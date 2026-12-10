#include<iostream>
#include<vector>
#include<algorithm>
#include<stack>

using namespace std;
vector<vector<int>> SCC;
void dfs(int i,vector<vector<int>>& adj,vector<int>& visited,vector<int>& comp)
{
    visited[i]=1;
    comp.push_back(i);
    for(auto p:adj[i])
    {
        if(visited[p]==0)
        dfs(p,adj,visited,comp);

    }
    visited[i] = 2;
}

void dfs(int i,vector<vector<int>>& adj,vector<int>& visited,stack<int>& s)
{
    visited[i]=1;
    for(auto p:adj[i])
    {
        if(visited[p]==0)
        dfs(p,adj,visited,s);

    }
    visited[i] = 2;
    s.push(i);
}

int main()
{
    int n,m;
    cin>>n>>m;

    vector<pair<int,int>> req(m);
    vector<vector<int>> adj(n+1);
    for(int i=0;i<m;i++)
    {
        cin>>req[i].first>>req[i].second;

        adj[req[i].first].push_back(req[i].second);
    }

    vector<int> visited(n+1,0);
    stack<int> s;
    
    for(int i=1;i<=n;i++)
    {
        if(visited[i]==0)
        dfs(i,adj,visited,s);
    }

    //transpose
    vector<vector<int>> transpose(n+1);
    visited.assign(visited.size(),0);
    for(int i=0;i<m;i++)
    {
        transpose[req[i].second].push_back(req[i].first);
    }
    int count = 0;
    while(!s.empty())
    {
        int a = s.top();
        s.pop();
        if(visited[a]==0)
        {
            count++;
            vector<int> comp;
            dfs(a,transpose,visited,comp);
            SCC.push_back(comp);
        }
    }

    if(count>1) 
    {
        cout<<"NO\n";
        cout << SCC[1][0] << " " << SCC[0][0] << "\n";
    }
    else if(count==1) cout<<"YES";


    return 0;
}