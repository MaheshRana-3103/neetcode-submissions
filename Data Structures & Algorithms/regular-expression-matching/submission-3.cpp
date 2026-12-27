class Solution {
public:
    vector<vector<int>>dp;
    int solve(string a,string b,int i ,int j){
        if(j>=b.size()){return (i>=a.size());}
        if(dp[i][j]!=-1)return dp[i][j];
        bool first=(i<a.size()) && ((a[i]==b[j])||(b[j]=='.'));
        if((j+1)<b.size() && b[j+1]=='*'){
            int skip = solve(a,b,i,j+2);
            int take = first && solve(a,b,i+1,j);
            return dp[i][j]=take|skip;
        }
        return dp[i][j]=first && solve(a,b,i+1,j+1);

    }
    bool isMatch(string s, string p) {
        dp.resize(s.size()+1,vector<int>(p.size()+1,-1));
        return solve(s,p,0,0);
    }
};
