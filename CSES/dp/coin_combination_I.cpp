#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int m = 1e9 + 7;

int coin_combination_I(vector<long long> &coins, int am)
{
    int n = coins.size();
    vector<long long> dp(am + 1, 0);
    dp[0] = 1;
    for (int i = 1; i <= am; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i - coins[j] >= 0)
            {
                dp[i] += dp[i - coins[j]];
                if (dp[i] >= m)
                {
                    dp[i] -= m; // High-efficiency modulo alternative
                }
            }

            else
                break;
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

    sort(coins.begin(), coins.end());

    cout << coin_combination_I(coins, x);
    return 0;
}