class Solution {
public:
    vector<string> letterCombinations(string digits) 
    {
        vector<string> ans;
        string s;
        string arr[]={"abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
        func(ans,s,arr,digits,0);
        return ans;
    }
    void func(vector<string> &ans,string s,string arr[],string digits,int idx_digits)
    {
        if(idx_digits>=(int)digits.size())
        {
            ans.push_back(s);
            return;
        }
        int ind=digits[idx_digits]-'2';
        auto s_arr=arr[ind];
        for(int i=0;i<(int)s_arr.size();i++)
        {
            s.push_back(s_arr[i]);
            func(ans,s,arr,digits,idx_digits+1);
            s.pop_back();
        }
        return;
    }
};