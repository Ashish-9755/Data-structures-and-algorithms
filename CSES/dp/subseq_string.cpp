#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<set>

using namespace std;

void print_subseq(int i,string& s,int n,string& ss,set<string>& dp)
{
    if(i==n) 
    {
        if(!ss.empty())
        dp.insert(ss); 
        return;
    }

    ss.push_back(s[i]);
    print_subseq(i+1,s,n,ss,dp);
    ss.pop_back();
    print_subseq(i+1,s,n,ss,dp);

    return ; 
}

int main()
{
    string s;
    cin>>s;
    int n = s.size();
    set<string> dp;
    string ss ="";
    print_subseq(0,s,n,ss,dp);

    for(const string& s :dp)
    {
        cout<<s<<"\n";
    }
    return 0;
}