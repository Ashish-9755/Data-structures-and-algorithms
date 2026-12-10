#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int minimize_coin(vector<int>& coins, int am)
{
    int n = coins.size();
    vector<int> dp(am+1,0);

    for(int i=1;i<=am;i++)
    { 
        dp[i] = i+1;
        for(int j=0;j<n;j++)
        {
            if(i-coins[j]>=0 && dp[i-coins[j]]<=i-coins[j])
            {
                dp[i] = min(dp[i], 1+dp[i-coins[j]]);
            }
        }
    }

    return dp[am]<=am?dp[am]:-1;
}

int main()
{
    int n{};
    int x{};
    cin>>n>>x;

    vector<int> coins(n);
    for(int i=0;i<n;i++)
    {
        cin>>coins[i];
    }

    cout<<minimize_coin(coins,x);
    return 0;
}
/*
int mini_coin(vector<int>& c, int n, int am,int k)
{
    vector<int> a(am+1,0);

    for(int i=1;i<=am;i++)
    {
        a[i]=i+1;
        for(int j=0;j<n-1;j++)
        {
            if(i-c[j]<0)
            break;

            else if(i-c[j]>=0 && a[i-c[j]]<=i-c[j])
            {
                a[i] = min(a[i],1+a[i-c[j]]);
            }
        }
    }

    int hi = c[n-1];

    for(int i=am;i>=hi;i--)
    {
        a[i]=i+1;
        for(int j=1;j<=k;j++)
        {
            if(i-j*hi>=0)
            {
                if(a[i-j*hi]<=i-j*hi)
                {
                    a[i] = min(a[i],j+a[i-(j*hi)]);
                }

                else 
                {
                    break;
                }
            }
        }
    }



    return a[am]<=am?a[am]:-1;
}

int main()
{
    int n {};
    int am{};

    int k{};

    cin>>n>>am>>k;

    vector<int> c(n);

    for(int i=0;i<n;i++)
    {
        cin>>c[i];
    }

    sort(c.begin(),c.end());

    cout<<mini_coin(c,n,am,k);
}*/


