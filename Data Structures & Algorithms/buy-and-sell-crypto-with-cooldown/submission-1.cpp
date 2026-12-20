class Solution {
public:
    vector<vector<int>>dp;
    int solve(vector<int>&p,int coin,int idx) {             if(idx>=p.size()){return 0;}

        if(dp[coin][idx]!=-1){
            return dp[coin][idx];
        }
        if(coin!=1001){
            int take =(p[idx]-coin)+solve(p,1001,idx+2);
            int nottake = solve(p,coin,idx+1);
            return dp[coin][idx] = max(take,nottake);
        }
        int take = solve(p,p[idx],idx+1);
        int nottake = solve(p,coin,idx+1);
        return dp[coin][idx] = max(take,nottake);
        

    }
    int maxProfit(vector<int>& prices) {
        dp.resize(1002,vector<int>(5001,-1));
        return solve(prices,1001,0);
    }
};
