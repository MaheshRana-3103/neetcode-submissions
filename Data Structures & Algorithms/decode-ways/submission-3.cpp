class Solution {
public:
    vector<int>dp;
    int solve(string s,int idx){
        if(idx>=s.size()){return 1;}
        if(s[idx]=='0')return 0;
        if(dp[idx]!=-1){return dp[idx];}
        int ways = solve(s,idx+1);
        if(idx+1<(int)s.size() && stoi(s.substr(idx,2))<=26){
            ways+=solve(s,idx+2);
        }
        return dp[idx]=ways;

    }
    int numDecodings(string s) {
        dp.resize(s.size()+1,-1);
        return solve(s,0);
    }
};
