class Solution {
public:
    set<string>mp;
    vector<int>memo;
    int solve(int idx,string str){
        if(idx>=str.size()){
            return true;
        }
        if(memo[idx]!=-1)return memo[idx];
        string curr="";
        for(int i=idx;i<str.size();i++){
            curr+=str[i];
            if(mp.find(curr)!=mp.end()){
                bool found = solve(i+1,str);
                memo[i+1]=found;
                if(found)return memo[i+1];
            }
        }
        return memo[idx]=0;
    }
    bool wordBreak(string s, vector<string>& wordDict) {
        memo.resize(s.size()+1,-1);
        for(auto t:wordDict){
            mp.insert(t);
        }
        return solve(0,s);
    }
};
