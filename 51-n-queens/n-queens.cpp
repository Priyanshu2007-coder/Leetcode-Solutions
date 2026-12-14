class Solution {
public:
    vector<int> left,right,col;
    vector<vector<string>> solveNQueens(int n) 
    {
        vector<vector<string>> ans;
        vector<string> v;
        left.assign(2*n+1,0); // for checking the left diagonal
        right.assign(2*n+1,0); // for checking the right diaginal
        col.assign(n,0); // checking the row
        func(ans,v,n,0);
        return ans;
    }
    void func(vector<vector<string>> &ans,vector<string> &v,int n,int row)
    {
        if(row>=n){ans.push_back(v);return;}
        int i;
        string s="";
        for(i=0;i<n;i++)s.push_back('.');
        for(i=0;i<n;i++)
        {
            if(col[i]==0 && left[row+i]==0 && right[row+n-i]==0)
            {
               s[i]='Q';
               col[i]=1;left[row+i]=1;right[row+n-i]=1;
               v.push_back(s);
               func(ans,v,n,row+1);
               v.pop_back();
               col[i]=0;left[row+i]=0;right[row+n-i]=0;
               s[i]='.';
            }
        }
        return ;
    }
};