class Solution {
public:
    vector<int>dp;
    int solve(vector<int>&nums,int idx){
        if(idx>=nums.size()-1){
            return 0;
        }
        if(dp[idx]!=-1)return dp[idx];
        int res = 1000001;
        for(int k=1;k<=nums[idx];k++){
            res=min(res,1+solve(nums,idx+k));
        }
        return dp[idx]=res;
    }
    int jump(vector<int>& nums) {
        dp.resize(nums.size()+1,-1);
        return solve(nums,0);
    }
};
