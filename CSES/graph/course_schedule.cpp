#include<iostream>
#include<vector>

using namespace std;

struct node
{
    int val;
    node* next;
};

bool dfs(int i,vector<int>& visited,vector<vector<int>>& adj,node*& order)
{
    visited[i]=1;
    for(auto p:adj[i])
    {
        if(visited[p]==0)
        {
            if(!dfs(p,visited,adj,order))
            {
                return false;
            }
        }

        else if(visited[p]==1)
        {
            return false;
        }
    }

    visited[i]=2;
    node* newnode = new node;
    newnode->val = i;
    newnode->next = order;
    order = newnode;
    return true;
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
    node* order = nullptr;
    bool ispossible = true;
    for(int i=1;i<=n;i++)
    {
        if(visited[i]==0)
        {
            if(!dfs(i,visited,adj,order))
            {
                ispossible= false;
                break;
            }
        }
    }

    if(ispossible)
    {
        node* p= order;
        while(p!=nullptr)
        {
            cout<<p->val<<" ";
            p = p->next;
        }
    }

    else cout<<"IMPOSSIBLE";

    return 0;
}