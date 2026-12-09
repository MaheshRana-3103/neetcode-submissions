class Solution {
public:
    int countSubstrings(string s) {
        int n=s.size();
        int count=0;
        vector<vector<bool>>dp(n,vector<bool>(n,false));
        for(int i=0;i<n;i++){
            dp[i][i]=true;
            count++;
        }

        for(int l=2;l<=n;l++){
            for(int i=0;i<(n-l+1);i++){
                int j=i+l-1;
                if(l==2 && s[i]==s[j]){
                    dp[i][j]=true;
                    count++;
                }
                else if(l>2 && s[i]==s[j] && dp[i+1][j-1]){
                    dp[i][j]=true;
                    count++;
                }
            }
        }
        return count;
        
    }
};
