class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) 
    {
        bool ans=false;
        int row=(int)board.size();
        int col=(int)board[0].size();
        if(row*col<(int)word.size())return false;
        int i,j;
        for(i=0;i<row;i++)
        {
         for(j=0;j<col;j++)
          if(board[i][j]==word[0])
            if(func(board,word,i,j,0,-1))return true;
        }
        return ans;
    }
    // pos 0:left, 1:right, 2:top, 3:bottom from where the answer is coming to skip repitions
    bool func(vector<vector<char>>& board, string &word,int r,int c,int idx,int pos)
    {
       if(idx==(int)word.size())
        return true;
       if(r<0 || r>=(int)board.size())return false;
       if(c<0 || c>=(int)board[0].size())return false;
       if(board[r][c]!=word[idx])return false;
       else 
       {
        board[r][c]='#';// to avoid cycle we are using # to mark that it is checked
        bool find=(func(board,word,r-1,c,idx+1,3) ||
                   func(board,word,r,c+1,idx+1,0) ||
                   func(board,word,r+1,c,idx+1,2) ||
                   func(board,word,r,c-1,idx+1,1) );
        board[r][c]=word[idx]; // restore it to check for the other branches
        return find;
       }
       
    }
};