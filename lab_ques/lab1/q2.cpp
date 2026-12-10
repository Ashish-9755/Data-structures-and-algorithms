#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main()
{
    int n;
    cin>>n;
    vector<vector<int>> intervals(n,vector<int>(2));
    
    for(int i=0;i<n;i++)
    {
        cin>>intervals[i][0]>>intervals[i][1];
    }
    
    sort(intervals.begin(),intervals.end(),[](const vector<int>& a,const vector<int>& b){return a[1]<b[1];});
    int e = intervals[0][1];
    int count =0;
    for(int i=1;i<n;i++)
    {
        while(i<n && intervals[i][0]<e)
        {
            i++;
        }
        if(i<n)
        {
            count++;
            e = intervals[i][1];
        }
    }
    
    cout<<count+1;
    return 0;
}