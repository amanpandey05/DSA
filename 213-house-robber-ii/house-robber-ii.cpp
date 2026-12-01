class Solution {
public:
int maxs(vector<int>& nums,int i, int n, vector<int>& dp) {
    if(i >= n) return 0;
    if(dp[i] != -1) {
        return dp[i];
    }
    int t = nums[i] + maxs(nums,i+2, n, dp);

    int s = maxs(nums,i+1, n,dp);

     dp[i] = max(t, s);
    return max(t, s);
  }
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return nums[0];
        if(n == 2) return max(nums[0], nums[1]);
        vector<int> dp1(n+1, -1);
        int f = maxs(nums, 0, n-1, dp1);
         vector<int> dp2(n+1, -1);
        int s = maxs(nums, 1, n, dp2);
        return max(f,s);
    }
};