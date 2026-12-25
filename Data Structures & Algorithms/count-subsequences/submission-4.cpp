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

        int res = solve(s,i+1,j,t);
        if(s[i]==t[j]){
            res+=solve(s,i+1,j+1,t);
        }
        return dp[i][j]=res;
    }
    int numDistinct(string s, string t) {
        int n=s.size();
        int m=t.size();
        if(m>n)return 0;
        dp.resize(n+1,vector<int>(m+1,-1));
        return solve(s,0,0,t);
        
    }
};
