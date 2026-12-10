#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int total_non_overlapping_intervals(vector<vector<int>> intervals,int n)
{
    sort(intervals.begin(),intervals.end(), [](const vector<int>& a,const vector<int>& b){
        return a[1]<b[1];
    });

    int count {};
    int curr_end {intervals[0][1]};

    for(int i=1;i<n;i++)
    {
        while(i<n && curr_end<=intervals[i][0])
        {
            count++;
            curr_end = intervals[i][1];
            i++;
        }
    }

    return count+1;
    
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

    cout<<total_non_overlapping_intervals(intervals,n);
    return 0;

}