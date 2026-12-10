#include<iostream>
#include<queue>

using namespace std;
int main()
{
    int n;
    cin>>n;

    queue<int> q;

    for(int i=1;i<=n;i++)
    {
        q.push(i);
    }
    bool p = false;
    while(!q.empty())
    {
        if(!p)
        {
            int s = q.front();
            q.push(s);
            q.pop();
            p = true;
        }

        else 
        {
            cout<<q.front()<<" ";
            q.pop();
            p = false;
        }

    }
    return 0;
}