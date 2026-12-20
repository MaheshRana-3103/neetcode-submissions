class Solution {
public:
    vector<vector<vector<int>>>dp;
    int solve(vector<int>&prices,int cooldown,int coin,int idx) {      if(idx>=prices.size()){
        return 0;
    }   
        if(dp[cooldown][coin][idx]!=-1){
            return dp[cooldown][coin][idx];
        }
        int res = 0;
        if(cooldown==1){
            res = solve(prices,0,coin,idx+1);
        }
        else{
            if(coin!=1001){
    int take =(prices[idx]-coin)+solve(prices,1,1001,idx+1);
        int nottake = solve(prices,cooldown,coin,idx+1);
            res = max(take,nottake);
        }
            else{
            int take = solve(prices,cooldown,prices[idx],idx+1);
            int nottake = solve(prices,cooldown,coin,idx+1);
            res =max(take,nottake);
            }
        }
        return dp[cooldown][coin][idx] = res;

    }
    int maxProfit(vector<int>& prices) {
        dp.resize(2,vector<vector<int>>(1002,vector<int>(5001,-1)));
        return solve(prices,false,1001,0);
    }
};
