class Solution {
public:
    vector<vector<int>>dp;
    int solve(vector<int>&nums,int idx,int total){
        if(total==0)return true;
        if(idx>=nums.size() || total<0){
            return false;
        }
        if(dp[total][idx]!=-1)return dp[total][idx];
        int take = solve(nums,idx+1,total-nums[idx]);
        int nottake = solve(nums,idx+1,total);

        return dp[total][idx]=(take|nottake);
    }
    bool canPartition(vector<int>& nums) {
        int res = accumulate(nums.begin(),nums.end(),0);
        if(res%2!=0)return false;
        res=res/2;
        dp.resize(res+1,vector<int>(nums.size()+1,-1));
        return solve(nums,0,res);
    }
};
