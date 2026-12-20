class Solution {
public:
    vector<vector<int>>dp;
    int solve(string a,string b,int i,int j){
        if(i>=a.size()||j>=b.size())return 0;
        if(dp[i][j]!=-1)return dp[i][j];
        int res = 0;
        if(a[i]==b[j]){
            return dp[i][j]=1+solve(a,b,i+1,j+1);
        }
        return dp[i][j]=max(solve(a,b,i+1,j),solve(a,b,i,j+1));
        
    }
    int longestCommonSubsequence(string text1, string text2) {
        int n=text1.size();
        int m=text2.size();
        dp.resize(n,vector<int>(m,-1));
        return solve(text1,text2,0,0);
    }
};
