class Solution {
public:
    vector<vector<int>>dp;
    bool solve(string a,string b ,string c,int i,int j){
        if(i>=a.size() && j>=b.size()){
            return 1;
        }
        if(dp[i][j]!=-1)return dp[i][j];
        int ok = 0;
        if(i<a.size() && a[i]==c[i+j]){
            ok=solve(a,b,c,i+1,j);
        }
        if(ok==0 && j<b.size() && b[j]==c[i+j]){
            ok=solve(a,b,c,i,j+1);
        }
        return dp[i][j]=ok;
    }
    bool isInterleave(string s1, string s2, string s3) {
        if (s1.size() + s2.size() != s3.size()) return false;
        dp.assign(s1.size()+1, vector<int>(s2.size()+1, -1));
        return solve(s1,s2,s3,0,0);
    }
};
