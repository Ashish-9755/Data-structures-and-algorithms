#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

/*int bounded_knapsack(vector<int> &value, vector<int> &weight, int cap, int k, int i, vector<vector<vector<int>>> &dp)
{
    int n = value.size();

    if (i == n)
        return 0;
    if (k <= 0)
        return 0;
    if (dp[i][k][cap] != -1)
        return dp[i][k][cap];

    if (cap >= weight[i])
    {
        return dp[i][k][cap] = max(bounded_knapsack(value, weight, cap - weight[i], k - 1, i + 1, dp) + value[i], bounded_knapsack(value, weight, cap, k, i + 1, dp));
    }

    else
    {
        return dp[i][k][cap] = bounded_knapsack(value, weight, cap, k, i + 1, dp);
    }
}*/

int bounded_knapsack_iterative(vector<int> &value, vector<int> &weight, int cap, int k, int i, vector<vector<vector<int>>> &dp)
{
    int n = value.size();

    for (int i = 1; i < n; i++)
    {
        for (int l = 1; l <= k; l++)
        {
            for (int j = 1; j <= cap; j++)
            {
                if (j - weight[i - 1] >= 0)
                {
                    dp[i][l][j] = max(dp[i - 1][l][j], dp[i - 1][l - 1][j - weight[i - 1]] + value[i - 1]);
                }

                else
                {
                    dp[i][k][cap] = dp[i - 1][l][j];
                }
            }
        }
    }
    return dp[n][k][cap];
    
}

int main()
{
    int capacity;
    cin >> capacity;

    int n;
    cin >> n;

    int k;
    cin >> k;

    vector<int> value(n);
    vector<int> weight(n);

    for (int i = 0; i < n; i++)
    {
        cin >> value[i];
    }
    for (int i = 0; i < n; i++)
    {
        cin >> weight[i];
    }

    vector<vector<vector<int>>> dp(n + 1, vector<vector<int>>(k + 1, vector<int>(capacity + 1, 0)));

   // cout << bounded_knapsack(value, weight, capacity, k, 0, dp)<<"\n";
    cout << bounded_knapsack_iterative(value, weight, capacity, k, 0, dp);

    return 0;
}