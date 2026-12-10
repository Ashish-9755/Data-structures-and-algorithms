#include<iostream>
#include<map>
using namespace std;
map<long long,long long> m;
long long f(long long n)
{
    if(n==0) return 0;
    if(n==1) return 1;

    if(m.find(n)!=m.end()) return m[n];

    if(n&1)
    {
        return m[n] = 2*f(n/2) + (n/2) +1;
    }
    
    else
    return m[n] = f(n/2 -1) + f(n/2) + (n/2);

}

int main()
{
    long long n;
    cin>>n;
    long long count = 0;
    if(n&1) 
    count += 2*f(n/2) + n/2 +1;

    else count += f(n/2) + f(n/2 -1) + n/2;

    cout<<count;
    return 0;
}