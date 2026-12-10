#include<iostream>
#include<vector>
#include<set>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int x,n;
    cin>>x>>n;
    set<int> pos;
    pos.insert(0);pos.insert(x);
    multiset<int> len;
    len.insert(x);
    for(int i=0;i<n;i++)
    {
        int a;
        cin>>a;
        auto rit = pos.upper_bound(a);//right traffic
        auto lit = prev(rit);//left traffic

        len.erase(len.find(*rit-*lit));

        len.insert(a-*lit);
        len.insert(*rit-a);
        pos.insert(a);

        cout<<*len.rbegin()<<" ";
    }

    return 0;
}