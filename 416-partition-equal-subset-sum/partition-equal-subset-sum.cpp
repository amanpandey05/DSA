class Solution {
public:
bool solve(int n,int i, vector<int>& nums,int tr, vector<vector<int>>& dp) {
       if(tr == 0) return true;
      if(i == n || tr < 0) return false;
      if(dp[i][tr] != -1) return dp[i][tr];
       bool t = solve(n,i+1, nums, tr-nums[i], dp);
       bool nt = solve(n, i+1, nums, tr, dp);
       return dp[i][tr] = (t || nt);
    }


    bool canPartition(vector<int>& nums) {
       int sum = 0;
       int n = nums.size();
       for(auto i: nums) sum += i;
       if(sum % 2 != 0) return false;
       int t = sum/2;
       vector<vector<int>> dp(n+1, vector<int>(t+1, -1));
       return solve(n, 0, nums, t, dp);
    }    
};