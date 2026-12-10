#include<iostream>
#include<vector>
using namespace std;

struct trienode
    {
        trienode* left;
        trienode* right;

        trienode(){
            left = nullptr;
            right = nullptr;
        }
    };

    trienode* root = new trienode;

    void insert (int num)
    {
        trienode* p = root;
        for(int i = 31;i>=0;i--)
        {
            if(num>>i&1) 
            {
                if(p->right==nullptr)
                p->right = new trienode;
                p = p->right;
            }

            else 
            {
                if(p->left==nullptr)
                p->left = new trienode;
                p = p->left;
            }
        }
    }
    int findMaximumXOR(vector<int>& nums) {
        int n = nums.size();

        for(int i=0;i<n;i++)
        {
            insert(nums[i]);
        }
        
        int maxxor = 0;
        for(int i=0;i<n;i++)
        {
            trienode* p = root;
            int currxor = 0;
            int v = nums[i];

            for(int j=31;j>=0;j--)
            {
                if(v>>j&1)
                {
                    if(p->left!=nullptr)
                    {
                        currxor |= (1<<j);
                        p = p->left;
                    }
                    else
                    {
                        p = p->right;
                    }
                }

                else 
                {
                    if(p->right!=nullptr)
                    {
                        currxor |= (1<<j);
                        p = p->right;
                    }
                    else p = p->left;
                }

            }

            maxxor = max(maxxor,currxor);
        }

        return maxxor;
    }

int main()
{
    int n;
    cin>>n;

    vector<int> nums(n);
    for(int i=0;i<n;i++)
    {
        cin>>nums[i];
    }

    cout<<findMaximumXOR(nums);

    return 0;

}