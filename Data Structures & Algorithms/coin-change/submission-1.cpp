class Solution {
public:
    vector<int>dp;
    int solve(vector<int>&coins,int amt,int idx){
        if(amt==0){return 0;}
        if(idx==coins.size()){
            return INT_MAX;
        }
        if(dp[amt]!=-1){return dp[amt];}

        int take = INT_MAX;
        if(coins[idx]<=amt){
            take = solve(coins,amt-coins[idx],idx);
            if(take!=INT_MAX){
                take++;
            }
        }
        int nottake = solve(coins,amt,idx+1);
        return dp[amt]=min(take,nottake);
    }
    int coinChange(vector<int>& coins, int amount) {
        sort(coins.begin(),coins.end());
        dp.resize(amount+1,-1);
        int ans = solve(coins,amount,0);
        return (ans==INT_MAX)?-1:ans;
    }
};
