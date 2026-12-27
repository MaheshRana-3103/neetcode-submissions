class Solution {
public:
    vector<int>dp;
    int solve(vector<int>&nums,int idx){
        if(idx>=nums.size()-1){
            return 0;
        }
        if(dp[idx]!=-1)return dp[idx];
        int res = 1000001;
        for(int k=1;k<=nums[idx];k++){
            res=min(res,1+solve(nums,idx+k));
        }
        return dp[idx]=res;
    }
    int jump(vector<int>& nums) {
        int l=0,r=0,res=0;
        int farthest=0;
        int n=nums.size();
        while(r<(n-1)){
            for(int i=l;i<=r;i++){
                farthest=max(farthest,i+nums[i]);
            }
            l=r+1;
            r=farthest;
            res++;
        }
        return res;
    }
};
