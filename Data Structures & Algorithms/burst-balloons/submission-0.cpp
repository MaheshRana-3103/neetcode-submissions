class Solution {
public: 
    vector<vector<int>>dp;
    int solve(vector<int>&arr,int i,int j){
        if(i>j){
            return 0;
        }
        if(dp[i][j]!=-1)return dp[i][j];
        int best = 0;
        for(int k=i;k<=j;k++){
            int curr = arr[k]*arr[i-1]*arr[j+1];
            int left = solve(arr,i,k-1);
            int right = solve(arr,k+1,j);
            best = max(best,curr+left+right);
        }
        return dp[i][j]=best;
    }
    int maxCoins(vector<int>& nums) {
        vector<int> a = {1};
        for (int x : nums) a.push_back(x);
        a.push_back(1);
        int n=a.size();
        dp.resize(n+1,vector<int>(n+1,-1));
        return solve(a,1,nums.size());
    }
};
