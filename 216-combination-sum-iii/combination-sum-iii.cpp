class Solution {
public:
    vector<vector<int>> combinationSum3(int k, int n) 
    {
        vector<vector<int>> ans;
        vector<int> s;
        func(ans,s,n,k,1);
        return ans;
    }
    void func(vector<vector<int>> &ans,vector<int> &s,int n,int k,int start)
    {
        if(k==0 & n==0)
        {
            ans.push_back(s);
            return;
        }
        if(k==0 && n!=0)return;
        for(int i=start;i<=9;i++)
        {
            if(n<start)break;
            s.push_back(i);
            func(ans,s,n-i,k-1,i+1);
            s.pop_back();
        }
        return;
    }
};