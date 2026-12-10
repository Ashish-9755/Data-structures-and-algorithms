#include<iostream>
#include<vector>


using namespace std;
vector<int> parents;
vector<int> size;
int find_set(int a)
{
    if(parents[a]==a) return a;
    return parents[a]= find_set(parents[a]);
}
void union_set(int a,int b)
{
    int pa = find_set(a);
    int pb = find_set(b);

    if(pa!=pb)
    {
        if(size[pa]<size[pb]) swap(pa,pb);
        parents[b] = parents[a];
        size[a]+=size[b];
    }
    return;
}
void make_set(int v)
{
    parents[v] = v;
    size[v]=1;
    return;
}

int main()
{
    int n;
    cin>>n;
    parents.resize(n);
    size.resize(n);
    for(int i=0;i<n;i++)
    {
        make_set(i);
    }

    union_set(0,1);
    union_set(0,2);
    union_set(0,3);
    union_set(0,4);
    union_set(5,6);
    for(int i=0;i<n;i++)
    {
        cout<<parents[i];
    }
    cout<<"\n"<<find_set(4);
}