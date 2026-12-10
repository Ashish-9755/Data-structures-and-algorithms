#include<iostream>
#include<vector>
#include<cmath>

using namespace std;
typedef long long ll;
const int N = 1000000;
bool sieve[N+1] ;
void create_sieve()
{
    sieve[0]= false;
    sieve[1]= false;
    for(int i=2;i<=N;i++)
    {
        sieve[i] = true;
    }
    for(int i = 2;i<=N;i++)
    {
        if(sieve[i] && (long long)i*i<=N)
        {
            for(int j = i*i;j<=N;j+=i)
            {
                sieve[j] = false;
            }
        }
    }
}

vector<int> generate_primes(int s)
{
    vector<int> primes;
    for(int i=2;i<=s;i++)
    {
        if(sieve[i])
        {
            primes.push_back(i);
        }
    }

    return primes;
}

int main()
{
    int t;
    cin>>t;
    create_sieve();
    while(t--)
    {

        ll l,r;
        cin>>l>>r;

        //step 1: generate primes
        vector<int> primes = generate_primes(sqrt(r));

        //step 2: create summy array os size r-l+1
        vector<bool> dummy(r-l+1,true);
        if(l==1)
        {
            dummy[0]= false;
        }

        for(auto p: primes)
        {
            ll first_multiple = l/p *p;
            if(first_multiple<l) first_multiple+=p;
            for(ll i=max(first_multiple,(ll)p*p);i<=r;i+=p)
            {
                dummy[i-l]= false;
            }
        }

        for(int i=0;i<dummy.size();i++)
        {
            if(dummy[i])
            {
                cout<<i+l<<" ";
            }
        }
        cout<<"\n";
    }

    return 0;
}