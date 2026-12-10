//incomplete code right now

#include<vector>
#include<iostream>
#include<climits>
#include<algorithm>
using namespace std;
int main()
{
    int n,m;
    cin>>n>>m;
    //weight , node
    vector<vector<pair<long long,int>>> a(n+1);
    for(int i=0;i<m;i++)
    {
        int u,v,c;

        cin>>u>>v>>c;
        a[u].push_back({c,v});
    }

    vector<long long> distance(n+1,0);
    vector<int> previous(n+1,-1);
    int x =-1;
    for(int i=1;i<=n;i++)
    {
        x = -1;
        for(int j=1;j<=n;j++)
        {
            for(auto p:a[j])
            {
                long long weight = p.first;
                int node = p.second;

                //relax each edge
                if(distance[node]> weight+distance[j])
                {
                    distance[node] = weight+distance[j];
                    previous[node] = j;
                    x = node;
                }
            }
        }
    }

    if(x==-1)
    {
        cout<<"NO";
        return 0;
    }

    for(int i =1;i<=n;i++)
    {
        x = previous[x];
    }

    vector<int> cycle;

    for(int cur = x;;cur=previous[cur])
    {
        cycle.push_back(cur);
        if(cur==x&&cycle.size()>1)
        {
            break;
        }
    }

    reverse(cycle.begin(),cycle.end());
    cout<<"YES\n";
    for(auto s:cycle)
    {
        cout<<s<<" ";
    }
    return 0;
}