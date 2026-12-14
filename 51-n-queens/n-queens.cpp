class Solution {
public:
    vector<int> left,right,col;
    vector<vector<string>> solveNQueens(int n) 
    {
        vector<vector<string>> ans;
        vector<string> v;
        left.assign(2*n+1,0);
        right.assign(2*n+1,0);
        col.assign(n,0);
        func(ans,v,n,0,0);
        return ans;
    }
    void func(vector<vector<string>> &ans,vector<string> &v,int n,int row,int start)
    {
        if(row>=n){ans.push_back(v);return;}
        int i;
        string s="";
        for(i=0;i<n;i++)s.push_back('.');
        // for(i=start;i<n;i++)
        // {
        //     if(col[i]==0 && left[row+i]==0 && right[row+n-i]==0)
        //     {s.push_back('Q');col[i]=1;left[row+i]=1;right[row+n-i]=1;}
        //     else s.push_back('.');
        // } 
        // if(i>=n)return;
        // //col[i]=1;left[row+i]=1;right[row+n-i]=1;
        // //for(int j=i+1;j<n;j++)s.push_back('.');
        // v.push_back(s);
        // func(ans,v,s,n,row+1,i+1);
        // v.pop_back();
        // col[i]=0;left[row+i]=0;right[row+n-i]=0;
        for(i=0;i<n;i++)
        {
            if(col[i]==0 && left[row+i]==0 && right[row+n-i]==0)
            {
               s[i]='Q';
               col[i]=1;left[row+i]=1;right[row+n-i]=1;
               v.push_back(s);
               func(ans,v,n,row+1,i+1);
               v.pop_back();
               col[i]=0;left[row+i]=0;right[row+n-i]=0;
               s[i]='.';
            }
        }
        return ;
    }
};