class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) 
    {
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        vector<int> s;
        func(ans,nums,s,0);
        return ans;
    }
    void func(vector<vector<int>> &ans,vector<int>& nums,vector<int> &s,int start)
    {
        ans.push_back(s);
        for(int i=start;i<(int)nums.size();i++)
        {
            if(i>start && nums[i]==nums[i-1])continue;
            s.push_back(nums[i]);
            func(ans,nums,s,i+1);
            s.pop_back();
        }
    }
};