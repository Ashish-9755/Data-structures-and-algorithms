#include<iostream>

using namespace std;
bool is_safe(int r,int c,int n,vector<vector<int>>& board)
{
    //checking all col above 
    for(int i=0;i<r;i++)
    {
        if(board[i][c]==1) return false;
    }

    //checking upper left diagonal
    for(int i=r-1,j=c-1;i>=0&&j>=0;i--,j--)
    {
        if(board[i][j]==1) return false;
    }

    // Check upper-right diagonal
    for (int i = r - 1, j = c + 1; i >= 0 && j < n; i--, j++) {
        if (board[i][j] == 1) return false;
    }
    return true;
}
void solve(int r,int n,vector<vector<int>>& board,int& ans)
{
    if(r==n)
    {
        ans++;
        return;
    } 

    for(int c=0;c<n;c++)
    {
        if(is_safe(r,c,n,board))
        {
            board[r][c]=1;
            solve(r+1,n,board,ans);
            board[r][c]=0;
        }
    }

}

int main()
{
    int n;
    cin>>n;

    vector<vector<int>> board(n,vector<int>(n,0));
    int ans =0;
    solve(0,n,board,ans);

    cout<<ans;
}