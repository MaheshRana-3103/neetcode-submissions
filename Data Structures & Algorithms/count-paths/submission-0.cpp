class Solution {
public:
    vector<vector<int>>dp;
    int solve(int i,int j,int m,int n){
        if(i<0||i>=m||j<0||j>=n){
            return 0;
        }
        if(i==(m-1) && j==(n-1)){
            return 1;
        }
        if(dp[i][j]!=-1)return dp[i][j];
        int right = solve(i+1,j,m,n);
        int down = solve(i,j+1,m,n);

        return dp[i][j]=right+down;

    }
    int uniquePaths(int m, int n) {
        dp.resize(m+1,vector<int>(n+1,-1));
        return solve(0,0,m,n);
    }
};
