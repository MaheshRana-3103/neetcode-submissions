class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        int res=INT_MIN;
        int pref = 1;
        int suff = 1;
        for(int i=0;i<n;i++){
            pref = pref*nums[i];
            suff = suff*nums[(n-1-i)];
            res=max({res,pref,suff});
            if(pref==0){pref=1;}
            if(suff==0){suff=1;}
        }
        return res;
    }
};
