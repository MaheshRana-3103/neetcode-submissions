class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<int>dp(n,1);
        int mx = -1;
        for(int i=0;i<n;i++){
            int curr=nums[i];
            for(int j=i-1;j>=0;j--){
                if(curr>nums[j]){
                    dp[i]=max(dp[i],dp[j]+1);
                }
            }
            mx = max(mx,dp[i]);
        }
        return mx;
    }
};
