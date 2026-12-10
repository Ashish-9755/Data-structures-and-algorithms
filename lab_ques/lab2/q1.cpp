#include<iostream>
#include<string>
#include<vector>
#include<map>
#include<algorithm>

using namespace std;
string r;
void solve(string s,map<string,int>& sub,int i)
{
    if(i==s.size())
    {
        sub[r]++;
        return;
    }
    //take 
    r = r+s[i];
    solve(s,sub,i+1);
    //not take
    r.pop_back();
    solve(s,sub,i+1);
}

int main()
{
    string s;
    cin>>s;

    map<string,int> sub;
    r="";
    solve(s,sub,0);
    vector<string> res;
    for(auto a:sub)
    {
        res.push_back(a.first);
    }
    sort(res.begin(),res.end());
    for(string b:res)
    {
        cout<<b<<"\n";
    }
    return 0;
}
