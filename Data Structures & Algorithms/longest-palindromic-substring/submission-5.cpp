class Solution {
public:
    string longestPalindrome(string s) {
       int maxlen=1;
       int idx=0;
       int n=s.size();
       vector<vector<bool>>dp(n+1,vector<bool>(n+1,false));
       for(int i=0;i<n;i++){
            dp[i][i]=true;
            // for diagnol elements
       }
       for(int l=2;l<=n;l++){
          for(int i=0;i<(n-l+1);i++){
            int j=i+l-1;
            if(l==2 && s[i]==s[j]){
                maxlen=2;
                idx=i;
                dp[i][j]=true;
            }
            else if(l>2 && s[i]==s[j] && dp[i+1][j-1]==true){
                int currlen=(j-i+1);
                if(currlen>maxlen){
                    maxlen=currlen;
                    idx=i;
                }
                dp[i][j]=true;
            }
          }
       }

       return s.substr(idx,maxlen);
    }
};
