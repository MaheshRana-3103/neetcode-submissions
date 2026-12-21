class Solution {
public:
    vector<vector<int>>dp;
    int fullSum;
    int solve(vector<int>&arr,int idx,int tar){
        if(idx>=arr.size()){
            return (tar==0);
        }
        if (tar < -fullSum || tar > fullSum) return 0; 
        
        if(dp[idx][fullSum+tar]!=-1001)
            return dp[idx][fullSum+tar];
        
        int add = solve(arr,idx+1,tar+arr[idx]);
        int sub = solve(arr,idx+1,tar-arr[idx]);
        return dp[idx][fullSum+tar]=add+sub;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int total = accumulate(nums.begin(),nums.end(),0);
        fullSum=total;
        dp.resize(nums.size()+1,vector<int>(2*fullSum+1,-1001));
        return solve(nums,0,target);
    }
};
