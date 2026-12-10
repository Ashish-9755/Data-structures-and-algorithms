#include<iostream>
#include<string>
#include<vector>
#include<map>
#include<algorithm>

using namespace std;
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int y;
    cin>>y;
    if(y%100)
    {
        if(y%400==0) cout<<"FESTIVAL";
        else cout<<"NO FESTIVAL";
    }
    
    else
    {
        if(y%4==0) cout<<"FESTIVAL";
        else cout<<"NO FESTIVAL";
    }
    return 0;
}
