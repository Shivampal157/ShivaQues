class Solution {
public:
    int countPyramids(vector<vector<int>>&grid){
        int n=grid.size(),m=grid[0].size(),ans=0;
        vector<vector<int>>dp(n,vector<int>(m,0));
        for(int i=n-1;i>=0;i--){
            for(int j=0;j<m;j++){
                if(grid[i][j]==0)continue;
                dp[i][j]=1;
                if(i+1<n&&j>0&&j+1<m){
                    dp[i][j]+=min({dp[i+1][j-1],dp[i+1][j],dp[i+1][j+1]});
                }
                ans+=dp[i][j]-1;
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                dp[i][j]=0;
                if(grid[i][j]==0)continue;
                dp[i][j]=1;
                if(i>0&&j>0&&j+1<m){
                    dp[i][j]+=min({dp[i-1][j-1],dp[i-1][j],dp[i-1][j+1]});
                }
                ans+=dp[i][j]-1;
            }
        }
        return ans;
    }
};