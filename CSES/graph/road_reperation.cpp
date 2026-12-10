#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>

using namespace std;
typedef long long ll;

vector<int> parent;
vector<int> sz;
int largest_size ;
int components ;
int find_set(int a)
{
    if(parent[a]==a) return a;
    return parent[a]=find_set(parent[a]);
}

bool union_set(int a,int b)
{
    a = find_set(a);
    b = find_set(b);

    if(a!=b)
    {
        if(sz[a]<sz[b]) swap(a,b);
        parent[b] = a;  
        sz[a]+=sz[b];
        largest_size= max(largest_size,sz[a]);
        components--;
        return true;
    }
    return false;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n,m;
    cin>>n>>m;

    vector<tuple<ll,int,int>> edge;
    edge.reserve(m);
   // priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>> qu;
    for(int i=0;i<m;i++)
    {
        int a,b;
        ll c;
        cin>>a>>b>>c;
        edge.emplace_back(c,a,b);
       // qu.push({c,{a,b}});
    }
    sort(edge.begin(),edge.end());
    parent.resize(n+1);
    sz.resize(n+1,1);
    largest_size = 1;
    components = n;
    for(int i=1;i<=n;i++)
    {
        parent[i]=i;
    }
    ll MST_cost = 0;//cost of mst
    vector<pair<int,int>> T;//set of edges in mst
    T.reserve(n-1);
    for(const auto& [c,u,v]:edge)
    {
        if(union_set(u,v))
        {
            T.emplace_back(u,v);
            MST_cost+=c;
            if(T.size()==n-1) break;
        }
    }

    if(T.size()==n-1) 
    {
        cout<<MST_cost<<"\n";
        /*for (const auto& [u, v] : T) {
            cout << u << " " << v << "\n";
        }*/
    }
    else cout<<"IMPOSSIBLE";

    return 0;
}