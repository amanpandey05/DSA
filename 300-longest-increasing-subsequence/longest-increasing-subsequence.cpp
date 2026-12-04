class Solution {
public:
int solve(vector<int>& nums) {
    int n = nums.size();
    // if(curr == n) return 0;
    vector<vector<int>> dp(n+1, vector<int>(n+1, 0));
    // if(dp[curr][prev+1] != -1) return dp[curr][prev+1];
    for(int i = n-1; i>=0; i--) {
      for(int j = i-1; j>=-1; j--) {
        int take = 0;
        if(j == -1 || nums[i] > nums[j]) {
        take = 1 + dp[i+1][i+1];
    }
    int nt = 0 + dp[i+1][j+1];
    dp[i][j+1] = max(take, nt);
      }   
    }  
   return  dp[0][0];   
}
    int lengthOfLIS(vector<int>& nums) {
       int n = nums.size();
       return solve(nums); 
    }
};