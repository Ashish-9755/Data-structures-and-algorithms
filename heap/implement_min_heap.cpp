#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
void adjust(vector<int>& heap,int k);
int pop(vector<int>& heap)
{
    swap(heap[0],heap[heap.size()-1]);

    int min = heap[heap.size()-1];
    heap.pop_back();

    adjust(heap,0);

    return min;

}


void adjust(vector<int>& heap,int k)
{
    int n = heap.size();
    int i = k;
    int j = 2 * k + 1;
    int item = heap[i];
    while(j<n)
    {
        if(j+1<n)
        {
            if(heap[j] > heap[j+1])
            {
                j++;
            }
        }

        if(item <= heap[j])
        {
            break;
        }

        heap[i] = heap[j];
        i = j;
        j = 2*j + 1;
    }

    heap[i] = item;

}

void push(vector<int>& heap,int v)
{
    heap.push_back(v);
    int n = heap.size()-1;
    int i = n;
    int j = (i-1)/2;
    while(j>=0)
    {
        if(heap[j]<=v)
        {
            break;
        }

        heap[i] = heap[j];
        i = j;
        j = (j-1)/2;
    }
    heap[i] = v;
}

void build(vector<int>& heap)
{
    int n = heap.size() - 1;

    for(int i=(n-1)/2;i>=0;i--)
    {
        adjust(heap,i);
    }

}


int main()
{
    vector<int> heap;
    int n;
    cin>>n;
    int x{};
    for(int i=0;i<n;i++)
    {
        cin>>x;
        heap.push_back(x);
    }
    build(heap);


    for(int i=0;i<heap.size();i++)
    {
        cout<<heap[i]<<" ";
    }

   /* cout<<"\nmin: "<<dtl(heap);
    cout<<"\nmin: "<<dtl(heap);
    cout<<"\nmin: "<<dtl(heap);
    cout<<"\nmin: "<<dtl(heap);
    cout<<"\nmin: "<<dtl(heap);
    cout<<"\nmin: "<<dtl(heap);
    cout<<"\nmin: "<<dtl(heap);*/
    return 0;
}