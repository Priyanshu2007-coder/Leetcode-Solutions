class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) 
    {
      sort(candidates.begin(),candidates.end());
      vector<vector<int>> ans;
      vector<int> s;
      func(candidates,ans,s,0,candidates.size()-1,target);
      return ans;   
    }
    void func(vector<int>& candidates,vector<vector<int>> &ans,vector<int> &s,int start,int end,int target)
    {
        if(target==0)
        {
            ans.push_back(s);
            return;
        }
        for(int i=start;i<=end;i++)
        {
           if(target<candidates[i])break; 
           if(i>start && candidates[i]==candidates[i-1])continue;
           s.push_back(candidates[i]);
           func(candidates,ans,s,i+1,end,target-candidates[i]);
           s.pop_back();
        }
        return;
    }
};