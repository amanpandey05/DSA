class Solution {
public:
bool check(vector<int>& b, vector<int>& nbox) {
    if(nbox[0] <= b[0] && nbox[1] <= b[1] && nbox[2] <= b[2]) return true;
 else return false;
}
int solve(vector<vector<int>>& nums, int curr, int prev, vector<vector<int>>& dp) {
    int n = nums.size();
    if(curr == n) return 0;
    if(dp[curr][prev+1] != -1) return dp[curr][prev+1];
    int take = 0;
    if(prev == -1 || check(nums[curr] , nums[prev])) {
        take = nums[curr][2] + solve(nums, curr+1, curr, dp);
    }

    int nt = 0 + solve(nums, curr+1, prev, dp);
   return  dp[curr][prev+1] = max(take, nt);
    
}
    int maxHeight(vector<vector<int>>& cuboids) {
      for(auto &c: cuboids) {
        sort(c.begin(), c.end());
      }
     sort(cuboids.begin(), cuboids.end());
     int n = cuboids.size();
     vector<vector<int>> dp(n, vector<int>(n+1, -1));
     return solve(cuboids, 0, -1, dp);
    }
};