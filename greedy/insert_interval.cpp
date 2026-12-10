#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void insert_interval(vector<vector<int>> &intervals, vector<int> &new_interval, int n)
{
    if (n == 0)
    {
        cout << new_interval[0] << " " << new_interval[1];
    }

    vector<vector<int>> merged;

    int i = 0;
    while (i < n && intervals[i][1] < new_interval[0])
    {
        merged.push_back({intervals[i][0], intervals[i][1]});
        i++;
    }

    while (i < n && new_interval[1] >= intervals[i][0])
    {
        new_interval[0] = min(new_interval[0],intervals[i][0]);
        new_interval[1] = max(new_interval[1],intervals[i][1]);
        i++;
    }

    merged.push_back(new_interval);

    while (i < n)
    {
        merged.push_back({intervals[i][0], intervals[i][1]});
        i++;
    }

    for (int i = 0; i < merged.size(); i++)
    {
        cout << merged[i][0] << " " << merged[i][1] << "\n";
    }

    return;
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

    vector<int> new_interval(2);
    cin >> new_interval[0] >> new_interval[1];

    insert_interval(intervals, new_interval, n);
}