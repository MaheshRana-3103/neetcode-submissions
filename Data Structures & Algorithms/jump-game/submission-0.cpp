class Solution {
public:
    vector<int>dp;
    int solve(vector<int>&nums,int idx){
        if(idx>=nums.size()-1){
            return 1;
        }
        if(dp[idx]!=-1)return dp[idx];
        bool res = 0;
        for(int k=1;k<=nums[idx];k++){
            res|=solve(nums,idx+k);
        }
        return dp[idx]=res;
    }
    bool canJump(vector<int>& nums) {
        dp.resize(nums.size()+1,-1);
        return solve(nums,0);
    }
};
