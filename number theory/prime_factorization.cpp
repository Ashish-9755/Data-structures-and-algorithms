#include<iostream>
#include<vector>

using namespace std;
typedef long long ll;

void create_sieve(int N,vector<int>& sieve)
{
    sieve[0]= 0;
    sieve[1]= 1;

    for(int i=2;i<=N;i++)
    {
        sieve[i] = i;
    }

    for(int i=2;i*i<=N;i++)
    {
        if(sieve[i])
        {
            for(int j=i*i;j<=N;j+=i)
            {
                if(sieve[j]==j)
                sieve[j] = i;
            }
        }
    }
}

int main()
{
    int n;
    cin>>n;
    
    vector<int> nums(n);
    int max_val = 1000005;
    for(int i=0;i<n;i++)
    {
        cin>>nums[i];
    }
    vector<int> sieve(max_val);
    create_sieve(max_val,sieve);

   /* for(int i=0;i<=N;i++)
    {
        cout<<sieve[i]<<" ";
    }
    cout<<"\n";*/
    vector<vector<int>> res;
    for(int i=0;i<n;i++)
    {
        vector<int> temp;
        int c = nums[i];
        while(c>1)
        {
            int s = sieve[c];
            temp.push_back(s);
            c = c/s;
        }
        res.push_back(temp);
    }

    for(auto p: res)
    {
        for(auto r:p)
        {
            cout<<r<<" ";
        }
        cout<<"\n";
    }

    return 0;
}