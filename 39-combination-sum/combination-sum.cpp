class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
         sort(candidates.begin(),candidates.end());
         vector<vector<int>> ans;
         vector<int> s;
         func(candidates,ans,s,target,0,candidates.size()-1);
         return ans;
    }
    void func(vector<int> &candidates,vector<vector<int>> &ans,vector<int> &s, int target,int start,int end)
    {
        if(target==0)
        {
            ans.push_back(s);
            return;
        }
        if(target<0 || start>end)return;
        s.push_back(candidates[start]);
        func(candidates,ans,s,target-candidates[start],start,candidates.size()-1);
        s.pop_back();
        func(candidates,ans,s,target,start+1,candidates.size()-1);
        return;
    }
};