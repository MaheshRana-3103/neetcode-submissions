class Solution {
public:
    vector<vector<int>>dp;
    int solve(string a,string b,int i,int j){
        if(j==b.size()){return (a.size()-i);}
        if(i==a.size()){return (b.size()-j);}

        if(dp[i][j]!=-1)return dp[i][j];
        if(a[i]==b[j]){
            return dp[i][j]=solve(a,b,i+1,j+1); 
        }
        int insert = 1+solve(a,b,i,j+1);
        int replace = 1+solve(a,b,i+1,j+1);
        int del = 1+solve(a,b,i+1,j);
        return dp[i][j]=min({insert,replace,del});

    }
    int minDistance(string word1, string word2) {
        dp.resize(word1.size()+1,
        vector<int>(word2.size()+1,-1));
        return solve(word1,word2,0,0);
    }
};
