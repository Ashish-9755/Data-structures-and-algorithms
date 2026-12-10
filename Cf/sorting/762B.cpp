#include<iostream>
#include<vector>
#include<algorithm>
#include <sstream>
#include <string>
using namespace std;

int main()
{
    int a,b,c;
    cin>>a>>b>>c;

    int m;
    cin>>m;

    vector<long long> USB;
    vector<long long> PS;

    for(int i=0;i<m;i++)
    {
        long long v;
        string t;
        cin >> v >> t;
        if(t=="USB") USB.push_back(v);
        else PS.push_back(v);
    }

    sort(USB.begin(),USB.end());
    sort(PS.begin(),PS.end());
    int count =0;
    long long cost = 0;
    int i=0;
    while(a>0 && i<USB.size())
    {
        count++;
        cost += USB[i];
        a--;
        i++;
    }
    int j=0;
    while(b>0 && j<PS.size())
    {
        count++;
        cost += PS[j];
        b--;
        j++;
    }

    while(c>0 && (i<USB.size() || j<PS.size()))
    {
        count++;
        if(i<USB.size() && j<PS.size())
        {
            if(USB[i]<PS[j])
            {
                cost += USB[i];
                i++;
            }
            else{
                cost += PS[j];
                j++;
            }
        }
        else
        {
            if(j>=PS.size())
            {
                cost += USB[i];
                i++;
            }
            else if(i>=USB.size())
            {
                cost += PS[j];
                j++;
            }
        }
        c--;
    }

    cout<<count<<" "<<cost;
    return 0;

}