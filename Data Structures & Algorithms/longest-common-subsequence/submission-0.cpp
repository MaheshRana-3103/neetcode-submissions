class Solution {
public:
    vector<vector<int>>dp;
    int solve(string a,string b,int i,int j){
        if(i>=a.size()||j>=b.size())return 0;
        if(dp[i][j]!=-1)return dp[i][j];
        int res = 0;
        if(a[i]==b[j]){
            res = 1+solve(a,b,i+1,j+1);
        }
        else{
            int takeFirst = solve(a,b,i+1,j);
            int takeSecond = solve(a,b,i,j+1);
            res = max(takeFirst,takeSecond);
        }
        return dp[i][j]=res;
    }
    int longestCommonSubsequence(string text1, string text2) {
        int n=text1.size();
        int m=text2.size();
        dp.resize(n,vector<int>(m,-1));
        return solve(text1,text2,0,0);
    }
};
