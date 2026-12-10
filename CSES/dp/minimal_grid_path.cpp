#include<iostream>
#include<vector>
#include<algorithm>
#include<string>

using namespace std;

int main()
{
    int n;
    cin>>n;

    vector<string> grid(n);

    for(int i=0;i<n;i++)
    {
        cin>>grid[i];
    }


    string s = "";
    s = s+grid[0][0];

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i==0 && j==0) continue;


        }
    }

}