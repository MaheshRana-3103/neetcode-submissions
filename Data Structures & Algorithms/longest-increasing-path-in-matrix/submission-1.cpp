class Solution {
public:
    map<int,pair<int,int>>mp;
    vector<vector<int>>dp;
    vector<int>x_axis={0,0,-1,1};
    vector<int>y_axis={1,-1,0,0};

    void solve(vector<vector<int>>&m,int i,int y){
        queue<pair<int,int>>q;
        q.push({i,y});
        while(!q.empty()){
            auto curr = q.front();q.pop();
            int k = curr.first;
            int r = curr.second;
            int curr_val = m[k][r];

            for(int z=0;z<4;z++){
                int x = x_axis[z]+k;
                int y = y_axis[z]+r;
                if(x<0||y<0||x>=m.size()||y>=m[0].size()||m[x][y]<=curr_val){
                    continue;
                }
                if(m[x][y]>curr_val && dp[x][y]<1+dp[k][r]){
                    q.push({x,y});
                    dp[x][y]=max(dp[x][y],1+dp[k][r]);
                }
            }
        }
    }
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        vector<int>arr;
        int n=matrix.size();
        int m=matrix[0].size();
        dp.resize(n,vector<int>(m,1));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                solve(matrix,i,j);
            }
        }
        int res=1;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                res=max(res,dp[i][j]);
            }
        }
        return res;
    }
};
