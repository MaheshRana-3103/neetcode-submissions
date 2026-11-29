class Solution {
public:
    vector<int>dp;
    int dfs(vector<int>&v,int idx,int n){
        if(idx>=n){return 0;}
        if(dp[idx]!=INT_MAX){return dp[idx];}
        int taken = v[idx]+dfs(v,idx+2,n);
        int nottaken = dfs(v,idx+1,n);
        return dp[idx]=max(taken,nottaken);
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        dp.resize(nums.size(),INT_MAX);
        return max(dfs(nums,0,n),dfs(nums,1,n));
    }
};
