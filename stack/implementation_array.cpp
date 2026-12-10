#include<iostream>
#include <stdexcept>
using namespace std;
//using the array for implementation
class mystack
{
    int *contain;
    int capacity;
    int top=-1;
    bool isdynamic;

    void resize()
    {
        int new_capacity = 2* capacity;

        int* new_contain = new int[new_capacity];

        for(int i=0;i<capacity;i++)
        {
            new_contain[i] = contain[i];
        }

        int* old_contain = contain;
        contain = new_contain;
        capacity = new_capacity;

        delete []old_contain;
    }


    public:
    mystack(){
        cout<<"stack initalized\n";
        isdynamic = true;
    }

    mystack(int n)
    {
        contain = new int[n];
        if(contain==nullptr)
        {
            cout<<"stack initalization failed\n";
        }
        cout<<"stack initalized with size: "<<n<<"\n";
        isdynamic = false;
    }

    mystack(int n,int x):capacity(n)
    {
        contain =new int[n];
        if(contain==nullptr)
        {
            cout<<"stack initalization failed\n";
        }
        for(int i=0;i<n;i++)
        {
            contain[i]=x;
        }
        cout<<"stack initalized with size: "<<n<<"and value: "<<x<<"\n";
    }

    ~mystack()
    {
        delete []contain;
    }

    void push(int x)
    {
        if(top==capacity)
        {
            if(!isdynamic)
            throw overflow_error("Stack Overflow: stack is full to it's fixed size limit");

            else{
                resize();
                contain[++top] = x;
            }
        }

        else{
            contain[++top] = x;
        }
    }

    void pop()
    {
        if(top==-1)
        {
            throw underflow_error("Stack Underflow: stack is empty");
        }

        else 
        {
            top--;
            cout<<"succesful";
        }

    }

    int peek()
    {
        if(top==-1) throw underflow_error("Stack Underflow: stack is empty");

        return contain[top];
    }

    int size()
    {
        return top+1;
    }

    bool isempty()
    {
        if(top==-1) return true;

        else return false;
    }

};

int main()
{

    mystack s1;
    mystack s2(5);
    mystack s3(6,4);

    s1.push(10);
    s1.push(20);
    s1.pop();
    s2.isempty();

}