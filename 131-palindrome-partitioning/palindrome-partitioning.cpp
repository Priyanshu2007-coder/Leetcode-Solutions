class Solution {
public:
    vector<vector<string>> partition(string s) 
    {
        vector<vector<string>> ans;
        vector<string> v;
        string s1="";
        func(ans,v,s,0);
        return ans;
    }
    void func(vector<vector<string>> &ans,vector<string> &v,string &s,int start)
    {
       if(start==(int)s.size())
       {
        ans.push_back(v);
        return;
       }
       for(int pos=start;pos<(int)s.size();pos++)
       {
           if(!check(start,pos,s))
            continue;
           else
            {v.push_back(s.substr(start,pos-start+1));}
           func(ans,v,s,pos+1);
           v.pop_back(); 
       } 
    }
    bool check(int start,int end,string &s)
    {
        for(int i=start;i<=(start+end)/2;i++)
         if(s[i]!=s[start+end-i])return false;
        return true; 
    }
};