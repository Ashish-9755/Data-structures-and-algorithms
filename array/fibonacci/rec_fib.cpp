#include<iostream>
#include<vector>
using namespace std;

vector<int> F;

//recursive fibonacci program
// not very efficient lot of recursive calls and recompuign the same values
int rec_fib(int n)
{
    if(n==0 || n==1) return n;

    return rec_fib(n-1) + rec_fib(n-2);
}
//=========================================================================================
//memory fibonacci
//this also has lot of recursive calls but less than the above
//the values of each are only computed once and stored in an arrray
/*
int mem_fib(int n)
{

    if(n==0) F[0] = 0;
    else if(n==1) F[1] = 1;

    else F[n] = mem_fib(n-1) + mem_fib(n-2);
    
    return F[n];
} */
//=================================================================================================
//iterative fibonacci
//this does not have multiple recursion calls 
//the values of each are only computed once and stored in an arrray
//but still the spac complexity is O(n)

int iter_fib(int n)
{

    F[0] = 0;
    F[1] = 1;

    for(int i=2;i<=n;i++)
    {
        F[i] = F[i-1] + F[i-2];
    }
    return F[n];
}
//===================================================================================================
//dynamic fibonacci
//this uses O(1) space complexity
//Has only one recursive call

int dyn_fib(int n)
{
    int prev_term = 0;
    int curr_term = 1;
    int next_term = -1;
    for(int i=2;i<=n;i++)
    {
        next_term = prev_term + curr_term;
        prev_term = curr_term;
        curr_term = next_term;
    }

    return curr_term;
}
//=======================================================================================================
//the last method is most optimized method so far
// reduced number of computations

class matrix
{
    private:
    int matr[2][2];

    public:
    matrix():matr{{0,1},{1,1}}{}

    static matrix identity()
{   
    matrix I;
    I.matr[0][0] = 1;
    I.matr[0][1] = 0;
    I.matr[1][0] = 0;
    I.matr[1][1] = 1;
    return I;
}
    
    int get(int row, int col) const
    {
        return matr[row][col];
    }
    
    friend matrix operator*(const matrix& a, const matrix& b);

};
matrix operator*(const matrix& a, const matrix& b)
{
    matrix c;
    for(int i=0;i<2;i++)
    {
        for(int j=0;j<2;j++)
        {
            c.matr[i][j] = 0;
            for(int k=0;k<2;k++)
            {
                c.matr[i][j] += a.matr[i][k] * b.matr[k][j];
            }
        }
    }

    return c;
}

matrix matrix_power(matrix& base,int n)
{
    //now we use binary exponentation method here
    matrix result = matrix::identity();
    while(n>0)
    {
        if(n&1) result = result * base;

        base = base * base;
        n = n>>1;
    }

    return result;
}

int fib_matrix(int n)
{
    if (n==0 || n==1) return n;

    matrix base{};
    matrix req = matrix_power(base,n-1);

    return req.get(1,1);
}
//=================================================================================================================
int main()
{
    int n;
    cin>>n;
    //rec_fib
    cout<<"The "<<n<<"th term of the Fibonacci series using recursive method is: "<<rec_fib(n)<<"\n";

    //mem_fib
    cout<<"The "<<n<<"th term of the Fibonacci series using memory method is: "<<rec_fib(n)<<"\n";

    //iter_fib
    F.resize(n+1);
    cout<<"The "<<n<<"th term of the Fibonacci series using iterative method is: "<<iter_fib(n)<<"\n";

    //dynamic 
    cout<<"The "<<n<<"th term of the Fibonacci series using dynamic method is: "<<dyn_fib(n)<<"\n";

    //matrix form
    cout<<"The "<<n<<"th term of the Fibonacci series using matrix method is: "<<fib_matrix(n)<<"\n";

    return 0;
}