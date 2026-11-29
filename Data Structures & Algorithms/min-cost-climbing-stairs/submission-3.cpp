class Solution {
public:
    vector<int>dp;
    int dfs(vector<int>&v,int idx,int n){
        if(idx>=n){return 0;}
        if(dp[idx]!=INT_MAX){return dp[idx];}
        int f = v[idx]+dfs(v,idx+1,n);
        int s = v[idx]+dfs(v,idx+2,n);
        return dp[idx]=min(f,s);
    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        dp.resize(n+1,INT_MAX);
        return min(dfs(cost,0,n),dfs(cost,1,n));
    }
};
