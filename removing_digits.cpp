#include<iostream>
#include<algorithm>
using namespace std;

int digit(int n)
{
    int max_ = 0;
    while(n>0)
    {
        max_ = max(max_,n%10);
        n = n/10;
    }
    return max_;
}

int remove_digits(int n)
{
    int steps = 0;
    while(n>0)
    {
        int max_d = digit(n);
        n= n-max_d;
        steps++;
    }

    return steps;
}

int main()
{
    int n;
    cin>>n;

    cout<<remove_digits(n);
}