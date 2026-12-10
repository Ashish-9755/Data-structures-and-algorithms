#include<iostream>
#include<climits>
#include<vector>

using namespace std;

int main()
{
    int n;
    cin>>n;

    vector<int> h(n);
    for(int i=0;i<n;i++)
    {
        cin>>h[i];
    }

    vector<int> L(n,-1),R(n,n);
    stack<int> st;

    for(int i=0;i<n;i++)
    {
        while(!st.empty() && h[st.top()]<h[i])
        {
            st.pop();
        }
        if(!st.empty()) L[i] = st.top();
        st.push(i);
    }


}