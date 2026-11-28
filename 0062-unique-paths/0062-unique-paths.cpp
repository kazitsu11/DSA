class Solution {
public:
int dp[101][101];
int dfs(int i,int j,vector<vector<int>>&grid){
    if(i==0 && j==0) return 1;
    if(i<0 ||j<0) return 0;
    if(dp[i][j]!=-1) return dp[i][j];
    
    int left=dfs(i,j-1,grid);
    int up=dfs(i-1,j,grid);

    return dp[i][j]=left+up;
}
    int uniquePaths(int n, int m) {
        vector<vector<int>>grid(n,vector<int>(m,0));
        memset(dp,-1,sizeof(dp));
        return dfs(n-1,m-1,grid);
    }
};
