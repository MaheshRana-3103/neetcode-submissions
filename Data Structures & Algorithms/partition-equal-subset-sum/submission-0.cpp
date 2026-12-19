class Solution {
public:
    vector<vector<int>>dp;
    int solve(vector<int>&nums,int curr,int idx,int total){
        if(idx>=nums.size()){
            return (curr*2==total);
        }
        if(dp[curr][idx]!=-1){return dp[curr][idx];}
        int take = solve(nums,curr+nums[idx],idx+1,total);
        int nottake = solve(nums,curr,idx+1,total);

        return dp[curr][idx]=(take|nottake);
    }
    bool canPartition(vector<int>& nums) {
        int res = accumulate(nums.begin(),nums.end(),0);
        dp.resize(res+1,vector<int>(nums.size()+1,-1));
        return solve(nums,0,0,res);
    }
};
