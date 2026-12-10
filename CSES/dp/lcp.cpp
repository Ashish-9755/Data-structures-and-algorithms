#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int LCP(string &s1, int l, int r, vector<vector<int>> &dp)
{
    if (l > r)
        return 0;

    if (l == r)
        return 1;

    if (dp[l][r] != -1)
        return dp[l][r];

    if (s1[l] == s1[r])
        return dp[l][r] = LCP(s1, l + 1, r - 1, dp) + 2;

    else
        return dp[l][r] = max(LCP(s1, l + 1, r, dp), LCP(s1, l, r - 1, dp));
}

string expand(string &s, int l, int r)
{
    int n = s.size();
    while (l >= 0 && r <= n - 1 && s[l] == s[r])
    {
        l--;
        r++;
    }

    return s.substr(l + 1, r - l - 1);
}

string lcp_string(string &s)
{
    int n = s.size();
    string ans = "";
    for (int i = 0; i < n; i++)
    {
        string odd_length = expand(s, i, i);
        if (ans.size() < odd_length.size())
        {
            ans = odd_length;
        }
        string even_length = "";
        if (i < n && s[i] == s[i + 1])
        {
            even_length = expand(s, i, i + 1);
        }

        if (ans.size() < even_length.size())
        {
            ans = even_length;
        }
    }

    return ans;
}

int main()
{
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    cin >> s;
    vector<vector<int>> dp(s.size(), vector<int>(s.size(), -1));
    cout << LCP(s, 0, s.size() - 1, dp)<<"\n";

    cout<<lcp_string(s)<<"\n";
    
    cout<<lcp_string(s).size()<<"\n";


    return 0;
}