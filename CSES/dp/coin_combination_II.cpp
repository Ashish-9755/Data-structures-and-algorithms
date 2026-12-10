#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int m = 1e9 + 7;

int coin_combination_II(vector<long long> &coins, int am)
{
    int n = coins.size();

    vector<long long> dp(am + 1, 0);
    dp[0] = 1;
    for (int i = 0; i <n; i++)
    {
        for (int j = 1; j <= am; j++)
        {
            if (j - coins[i] >= 0)
            {
                dp[j] += dp[j - coins[i]];
                if (dp[j] >= m)
                {
                    dp[j] -= m; // High-efficiency modulo alternative
                }
            }
        }
    }

    return dp[am];
}

int main()
{

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    int x;
    cin >> n >> x;

    vector<long long> coins(n);
    for (int i = 0; i < n; i++)
    {
        cin >> coins[i];
    }

    //sort(coins.begin(), coins.end());

    cout << coin_combination_II(coins,x);
    return 0;
}