class Solution {
public:
const long long m = 1e9 + 7;
int solve(int dice, int f, int t, vector<vector<long long>>& dp) { 
    if(dice == 0 && t != 0) return 0;
    if(dice != 0 && t == 0) return 0;
    if(dice == 0 && t == 0) return 1;
    if(t<0) return 0;
    if(dp[dice][t] != -1) return dp[dice][t];
    long long ans = 0;
    for(int i = 1; i<=f; i++) {
        ans =( ans + solve(dice-1, f, t-i, dp))%m;
    }
    dp[dice][t] = ans;
    return ans;
}
    int numRollsToTarget(int n, int k, int target) {
        vector<vector<long long>> dp(n+1, vector<long long>(target+1, -1));
      long long ans = solve(n,k,target, dp);
      return ans;
    }
};