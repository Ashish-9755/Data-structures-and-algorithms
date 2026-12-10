#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

struct range_interval
{
    int start;
    int end;
};

vector<vector<range_interval>> min_set(vector<vector<int>> intervals,int n,vector<vector<int>>& ans)
{
    sort(intervals.begin(),intervals.end(), [](const vector<int>& a,const vector<int>& b){
        return a[1]<b[1];
    });

    
        
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n{};
    cin >> n;

    vector<vector<int>> intervals(n, vector<int>(2));

    for (int i = 0; i < n; i++)
    {
        cin >> intervals[i][0] >> intervals[i][1];
    }

    vector<vector<int>> ans;
    min_set(intervals,n,ans);
    cout<<"[";
    for(int i=0;i<ans.size();i++)
    {
        cout<<"[";
        for(int j=0;j<2;j++)
        {
            cout<<ans[i][j];
        }

        cout<<"]";
    }

    cout<<"]";
    return 0;

}
