class Solution {
public:
    vector<vector<int>>dp;
    int solve(vector<int>&p,int coin,int idx) {             if(idx>=p.size()){return 0;}

        if(dp[coin][idx]!=-1){
            return dp[coin][idx];
        }
        if(coin==1){
            int take =p[idx]+solve(p,0,idx+2);
            int nottake = solve(p,coin,idx+1);
            return dp[coin][idx] = max(take,nottake);
        }
        int take = -p[idx]+solve(p,1,idx+1);
        int nottake = solve(p,coin,idx+1);
        return dp[coin][idx] = max(take,nottake);
        

    }
    int maxProfit(vector<int>& prices) {
        dp.resize(2,vector<int>(5001,-1));
        return solve(prices,0,0);
    }
};
