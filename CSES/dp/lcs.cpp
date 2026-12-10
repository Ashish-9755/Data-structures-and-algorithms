#include <iostream>
#include <vector>
#include <algorithm> 
#include<string>

using namespace std;

int l[1001][1001];

void LCS_subsq(string &s1, string &s2,int n,int m)
{
    int lcs_length = l[n][m];

    string common = " ";
    int i = n , j= m;
    while (i > 0 && j > 0)
    {
        if (s1[i - 1] == s2[j - 1])
        {
            common = s1[i - 1] + common;
            i--;
            j--;
        }

        else if (l[i - 1][j] > l[i][j - 1])
        {
            i--; 
        }
        else
        {
            j--; 
        }
    }

    cout << common<<"\n";
}

void LCS(string &s1, string &s2,int n,int m)
{
    for (int i = 0; i < 1001; i++)
    {
        l[i][0] = 0;
        l[0][i] = 0;
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            if (s1[i - 1] == s2[j - 1])
                l[i][j] = 1 + l[i - 1][j - 1];
            else
                l[i][j] = max(l[i - 1][j], l[i][j - 1]);
        }
    }

    cout << l[n][m] << "\n";

    LCS_subsq(s1, s2,n,m);
}

int main()
{
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s1;
    cin>>s1;

    string s2;
    cin>>s2;

    LCS(s1, s2,s1.size(),s2.size());

    return 0;
}
