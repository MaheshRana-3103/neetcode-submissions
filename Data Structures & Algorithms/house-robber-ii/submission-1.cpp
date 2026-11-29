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
        if(n==1){return nums[0];}
        if(n==2){return max(nums[0],nums[1]);}
        
        dp.resize(nums.size(),INT_MAX);
        int lastout = nums[n-1];
        nums.pop_back();
        int f = dfs(nums,0,n-1);
        nums.push_back(lastout);
        dp.assign(nums.size(),INT_MAX);
        int s = dfs(nums,1,n);
        return max(f,s);
    }
};
