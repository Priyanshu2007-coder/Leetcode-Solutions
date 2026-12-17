class Solution {
public:
    void solveSudoku(vector<vector<char>>& board) 
    {
        solve(board,0,0);
    }
    bool solve(vector<vector<char>>& board,int i,int j)
    {
        if(j==9){return solve(board,i+1,0);}
        if(i==9)return true;
        char c=board[i][j];
        if(c!='.'){return solve(board,i,j+1);}
        bool possible;
        for(c='1';c<='9';c++)
        {
            possible=true;
            for(int k=0;k<9;k++)
            {
                if(board[i][k]==c || board[k][j]==c){possible=false;break;}
            }
            if(!possible)continue;
            int row=(i/3)*3,col=(j/3)*3;
            for(int r=row;r<row+3;r++)
            {
                if(r==i)continue;
             for(int cl=col;cl<col+3;cl++)
             {
                if(cl==j)continue;
                if(board[r][cl]==c){possible=false;break;}
             }
             if(!possible)break;
            }
            if(!possible)continue;
            board[i][j]=c;
            if(solve(board,i,j+1))return true;
            board[i][j]='.';
        }
        return false;
    }
};