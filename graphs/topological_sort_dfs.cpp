#include<iostream>
#include<vector>


using namespace std;

struct node 
{
    int val;
    node* next;
    node()
    {
        val = 0;
        next = nullptr;
    }
};

bool dfs(int i,vector<int>& visited,vector<vector<int>>& adj,node*& order)
{
    visited[i]=1;
    for(auto p:adj[i])
    {
        if(visited[p]==0)
        {
            visited[p]=1;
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
    newnode->val= i;
    newnode->next = order;
    order = newnode;
    return true;
}

int main()
{
    //n-->node from 0 to n-1
    //m-->#edges
    int n,m;
    cin>>n>>m;
    vector<pair<int,int>> edges(m);
    //edges[i] = edge from edges[i].first-->edges[i].second
    vector<vector<int>> adj(n);
    for(int i=0;i<m;i++)
    {
        cin>>edges[i].first>>edges[i].second;
        adj[edges[i].first].push_back(edges[i].second);
    }

    vector<int> visited(n,0);

    node* topological_order=nullptr;
    bool possible = true;
    for(int i=0;i<n;i++)
    {
        if(visited[i]==0)
        {
            if(!dfs(i,visited,adj,topological_order)) 
            {
                cout<<"NO TOPOLOGICAL ORDER EXISTS";
                possible = false;
                break;
            }
        }
    }
    
    if(possible)
    {
        node* p = topological_order;
        while(p!=nullptr)
        {
            cout<<p->val<<"-->";
            p = p->next;
        }   
    }

    return 0;

}
