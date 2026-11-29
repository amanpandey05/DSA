class Solution {
public:
int solve(vector<int>& arr, int i, int t, vector<vector<int>>& dp) {
    int n = arr.size();
    if(i == arr.size()) return 0;
    if(dp[i][t] != -1) return dp[i][t];
    int in = arr[i]*(t+1) + solve(arr, i+1, t+1, dp);
    int ex = 0 + solve(arr, i+1, t, dp);
    int ans = max(in, ex);
    dp[i][t] = ans;
    return ans;
}
    int maxSatisfaction(vector<int>& satisfaction) {
        int n = satisfaction.size();
        sort(satisfaction.begin(), satisfaction.end());
        vector<vector<int>> dp(n, vector<int>(n, -1));
        return solve(satisfaction, 0, 0, dp);
    }
};