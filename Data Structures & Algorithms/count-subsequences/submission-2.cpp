class Solution {
public:
    vector<vector<int>>dp;
    int solve(string s,int i,int j,string t){
        if(j>=t.size()){
            return 1;
        }
        if(i>=s.size()){
            return 0;
        }
        if(dp[i][j]!=-1)return dp[i][j];
        if(s[i]==t[j]){
            int take = solve(s,i+1,j+1,t);
            int nottake = solve(s,i+1,j,t);
            return dp[i][j]=take+nottake;
        }
        else{
            return dp[i][j]=solve(s,i+1,j,t);
        }
    }
    int numDistinct(string s, string t) {
        dp.resize(s.size()+1,vector<int>(t.size()+1,-1));
        return solve(s,0,0,t);
        
    }
};
