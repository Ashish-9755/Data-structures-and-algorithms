#include<iostream>
#include<vector>
#include<algorithm>
#include<map>

using namespace std;

int main()
{
    int n;
    cin>>n;

    vector<int> start(n);
    vector<int> end(n);

    for(int i=0;i<n;i++)
    {
        cin>>start[i]>>end[i];
    }

    map<int,int> m;

    int maxo = 0;
    int count=0;
    for(int i=0;i<n;i++)
    {
        m[start[i]] +=1;
        m[end[i]+1] -=1;
    }

    for(auto s:m)
    {
        count = count + s.second;
        maxo = max(maxo,count);
    }
    cout<<maxo;

    return 0;
}