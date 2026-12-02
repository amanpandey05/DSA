class Solution {
public:
int solve(vector<vector<int>>& grid, int i, int j, int n, int m) {
    // if(i <= n-1 && j <= m-1 && grid[i][j] == 1) return 0;
    // if(i == n-1 && j == m-1) return 1;
    // if(i >= n || j >= m) return 0;
    // if(dp[i][j] != -1) return dp[i][j];

    vector<vector<int>> dp(n, vector<int>(m, 0));
    for(int i = 0; i<n; i++) {
        for(int j = 0; j<m; j++) {
            int r=0,b=0;
            if(grid[i][j] == 1) {dp[i][j] = 0;
            continue;
            }
            else if(i == 0 && j == 0) {dp[i][j] = 1;
            continue;
            }
             if(i>0)  r = dp[i-1][j];
             if(j>0)  b = dp[i][j-1];
                dp[i][j] = r+b; 
        }
    }
 
    
    return dp[n-1][m-1];
} 
    int uniquePathsWithObstacles(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        // vector<vector<int>> dp(n, vector<int>(m, -1));
        return solve(grid, 0, 0, n, m);
    }
};