#include<iostream>
#include<vector>

using namespace std;

vector<long long> tree;

//the top down method of building the tree won't work it will lead to tle

void build(vector<int>& nums,int l,int r,int index) {
    if (l == r) {
        tree[index] = nums[l];
    } 
    
    else {
        int m = (l + r) / 2;
        build(nums, l, m,index*2);
        build(nums, m+1, r,index*2+1);
        tree[index] = tree[index*2] + tree[index*2+1];
    }
}

void build_tree(vector<int>& nums,int l,int r,int index)
{
    for(int i=0;i<nums.size();i++)
    {
        tree[i+nums.size()] = nums[i];
    }

    for(int i=nums.size()-1;i>0;i--)
    {
        tree[i] = tree[2*i] + tree[2*i+1];
    }
}

long long sum_queries(int index,int ql,int qr,int tl,int tr)
{
    if(ql<=tl && tr<=qr)
    {
        return tree[index];
    }

    if(tr<ql || tl>qr)
    {
        return 0;
    }

    int m = (tl+tr)/2;

    return sum_queries(2*index,ql,qr,tl,m) + sum_queries(2*index+1,ql,qr,m+1,tr);
}



int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n{};
    int q{};
    cin>>n>>q;

    vector<int> nums(n,0);
    for(int i=0;i<n;i++)
    {
        cin>>nums[i];
    }

    //we making the array in power of two by adding 0's to end of the array for easy computation
    //__built_popcount() checks the number of 1's in binary represntaion of any number
    while(__builtin_popcount(n)!=1)
    {
        nums.push_back(0);
        n++;
    }

    vector<vector<int>> queries(q,vector<int>(2));
    for(int i=0;i<q;i++)
    {
        cin>>queries[i][0]>>queries[i][1];
    }

    tree.resize(3*n,0);

    build(nums,0,n-1,1);

    for(int i=0;i<q;i++)
    {
        cout<<sum_queries(1,queries[i][0]-1,queries[i][1]-1,0,n-1)<<"\n";
    }

    return 0;
}

