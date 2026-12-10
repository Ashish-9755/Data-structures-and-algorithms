#include<iostream>
#include<vector>
#include<set>
#include<algorithm>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;

    vector<int> cube(n);
    for(int i=0;i<n;i++)
    {
        cin>>cube[i];
    }

    multiset<int> towers;

    for(int i=0;i<n;i++)
    {
        if(towers.empty()) towers.insert(cube[i]);

        else
        {
            auto it = towers.upper_bound(cube[i]);

            if(it==towers.end()) towers.insert(cube[i]);
            else
            {
                towers.erase(it);
                towers.insert(cube[i]);
            }
        }
    }

    cout<<towers.size();
    return 0;

}