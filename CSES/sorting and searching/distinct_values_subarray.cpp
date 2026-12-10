#include<iostream>
#include<vector>
#include<map>
using namespace std;

int main()
{
    int n;
    cin>>n;

    vector<int> nums(n);

    for(int i=0;i<n;i++)
    {
        cin>>nums[i];
    }
    long long count = 0;
    map<int,int> freq;

    int i =0,j=0;

    while(i<n)
    {
        freq[nums[i]]++;
        while(j<=i && freq[nums[i]]>1)
        {
            freq[nums[j]]--;
            j++;
        }

        count += i-j+1;
        i++;
    }

    cout<<count;
    return 0;
}
