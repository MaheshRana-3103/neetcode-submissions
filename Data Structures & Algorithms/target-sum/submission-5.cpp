class Solution {
public:
    vector<vector<int>>dp;
    int fullSum;
    int solve(vector<int>&arr,int idx,int tar,int curr){
        if(idx>=arr.size()){
            return (tar==curr);
        }

        if(dp[idx][fullSum+curr]!=-1001)
            return dp[idx][fullSum+curr];
        
        int add = solve(arr,idx+1,tar,curr+arr[idx]);
        int sub = solve(arr,idx+1,tar,curr-arr[idx]);
        return dp[idx][fullSum+curr]=add+sub;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int total = accumulate(nums.begin(),nums.end(),0);
        fullSum=total;
        dp.resize(nums.size()+1,vector<int>(2*fullSum+1,-1001));
        return solve(nums,0,target,0);
    }
};
