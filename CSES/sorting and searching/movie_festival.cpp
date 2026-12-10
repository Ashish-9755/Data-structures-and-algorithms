#include<iostream>
#include<map>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    int n;
    cin>>n;

    vector<pair<int,int>> interval(n);
    for(int i=0;i<n;i++)
    {
        int a,b;
        cin>>a>>b;

        interval[i].first = b;//end
        interval[i].second = a;//start
    }
    sort(interval.begin(),interval.end());
    int count=0;
    //int start = interval[0][1];
    int end = interval[0].first;
    for(int i=1;i<n;i++)
    {
        while(i<n && end>interval[i].second)
        {
            i++;
        }
        if(i<n)
        {
            end = interval[i].first;
            count++;
        }
    }

    cout<<count+1;
    return 0;
}