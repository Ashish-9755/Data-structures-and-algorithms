#include<iostream>
#include<vector>

using namespace std;

vector<long long> tree;

//the top down method of building the tree won't work it will lead to tle
//bottom also works this just for different approach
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

void update(int n,int pos,int value)
{
    int tree_pos = n+ pos;
    tree[pos + n] = value;
    tree_pos/=2;
    while(tree_pos>=1)
    {
        tree[tree_pos] = tree[2*tree_pos] + tree[2*tree_pos+1];
        tree_pos = tree_pos/2;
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

    vector<vector<int>> queries(q,vector<int>(3));
    for(int i=0;i<q;i++)
    {
        cin>>queries[i][0]>>queries[i][1]>>queries[i][2];
    }

    tree.resize(3*n,0);

    build_tree(nums,0,n-1,1);

    for(int i=0;i<q;i++)
    {
        if(queries[i][0]==2)
        cout<<sum_queries(1,queries[i][1]-1,queries[i][2]-1,0,n-1)<<"\n";

        if(queries[i][0]==1)
        update(n,queries[i][1]-1,queries[i][2]);
    }

    return 0;
}
