class Solution {
public:
    vector<vector<int>>dp;
    int solve(vector<int>&c,int idx,int amt){
        if(amt==0){return 1;}
        if(idx>=c.size()){
            return (amt==0);
        }
        if(dp[idx][amt]!=-1)return dp[idx][amt];
        if(c[idx]<=amt){
            int take = solve(c,idx,amt-c[idx]);
            int nottake = solve(c,idx+1,amt);
            return dp[idx][amt]=take + nottake;
        }
        return dp[idx][amt]=solve(c,idx+1,amt);

    }
    int change(int amount, vector<int>& coins) {
        dp.resize(coins.size(),vector<int>(amount+1,-1));
        return solve(coins,0,amount);
    }
};
