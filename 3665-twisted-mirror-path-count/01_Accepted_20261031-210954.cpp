class Solution {
public:
    int uniquePaths(vector<vector<int>>& grid) {
        int m=grid.size(),n=grid[0].size(),mod=1e9+7;
        vector<vector<vector<int>>> dp(m,vector<vector<int>>(n,vector<int>(2,0)));
        dp[0][0][0]=1;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                for(int d=0;d<2;d++){
                    int w=dp[i][j][d];
                    if(!w) continue;
                    if(grid[i][j]==0){
                        if(j+1<n) dp[i][j+1][0]=(dp[i][j+1][0]+w)%mod;
                        if(i+1<m) dp[i+1][j][1]=(dp[i+1][j][1]+w)%mod;
                    }
                    else{
                        if(d==0&&i+1<m) dp[i+1][j][1]=(dp[i+1][j][1]+w)%mod;
                        else if(d==1&&j+1<n) dp[i][j+1][0]=(dp[i][j+1][0]+w)%mod;
                    }
                }
            }
        }
        return (dp[m-1][n-1][0]+dp[m-1][n-1][1])%mod;
    }
};