#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>

using namespace std;
long long m = 1000000007;

long long fib(long long n,unordered_map<long long,long long>& f)
{
    if(f.find(n)!= f.end()) return f[n];

    if (n == 0 || n == 1)
        return f[n] = n;

    if (n == 2)
        return f[n] = 1 % m;

    long long k = n/2;

    if(n%2==0)
    {
        long long fk = fib(k-1,f);
        long long fk1 = fib(k+1,f);

        return f[n] = (fk1*fk1) % m - (fk*fk) % m;
    }

    else
    {
       long long fk = fib(k,f);
        long long fk1 = fib(k+1,f);


        return f[n] = ((fk * fk)%m + (fk1 * fk1)%m)%m;
    }

}

int main()
{

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long n;
    cin >> n;
    unordered_map<long long,long long> f;
    long long ans = fib(n,f);

    cout<< ans;
    return 0;
}