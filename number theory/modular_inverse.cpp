#include<iostream>
using namespace std;

int gcd(int a,int b,int& x,int& y)
{
    if(b==0)
    {
        x=1;
        y=0;
        return a;
    }

    int x1,y1;
    int d = gcd(b,a%b,x1,y1);
    x = y1;
    y = x1 - y1*(a/b);

    return d;
}

int M_inverse(int a,int m)
{
    int x,y;
    int g = gcd(a,m,x,y);
    if(g!=1) 
    {
        cout<<"no solution";
        return -1;
    }

    else
    {
        x = (x%m+m)%m;
        return x;
    }
}

int main()
{
    int n,m;
    cin>>n>>m;
    int x;
    int y;
    gcd(n,m,x,y);
}