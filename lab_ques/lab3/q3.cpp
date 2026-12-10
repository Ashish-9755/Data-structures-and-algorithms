#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    int n;
    cin>>n;
    vector<int> val(n);
    for(int i=0;i<n;i++)
    {
        cin>>val[i];
    }
    vector<int> inc_seq;
    for(int i=0;i<n;i++)
    {
        if(inc_seq.empty())
        {
            inc_seq.push_back(val[i]);
        }

        else
        {
            if(val[i]>inc_seq.back())
            {
                inc_seq.push_back(val[i]);
            }

            else
            {
                auto it = lower_bound(inc_seq.begin(),inc_seq.end(),val[i]);
                int idx = it - inc_seq.begin();
                inc_seq[idx] = val[i];
            }
        }
    }

    cout<<inc_seq.size();

    return 0;
}